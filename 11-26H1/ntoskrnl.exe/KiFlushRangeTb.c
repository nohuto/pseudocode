/*
 * XREFs of KiFlushRangeTb
 * Callers:
 *     MiFlushTbList
 * Callees:
 *     __security_check_cookie
 *     KiSetUserTbFlushPending
 */

void __fastcall KiFlushRangeTb(unsigned __int64 a1, int a2)
{
  unsigned int v2; // esi
  __int64 v5; // rbp
  unsigned __int64 v6; // rdi
  __int128 v8; // [rsp+20h] [rbp-58h]
  __int128 v9; // [rsp+30h] [rbp-48h]

  v2 = a2 - 1;
  if ( KiFlushPcid && v2 <= 1 && !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
  {
    if ( (KiFlushPcid & 2) != 0 )
    {
      *(_QWORD *)&v8 = 1LL;
      _ECX = 0;
      *((_QWORD *)&v8 + 1) = a1;
      __asm { invpcid ecx, [rsp+78h+var_58] }
    }
    else
    {
      KiSetUserTbFlushPending();
    }
  }
  __invlpg((void *)a1);
  v5 = 4096LL << (9 * ((unsigned __int8)(a1 >> 10) & 3u));
  v6 = a1 & 0x3FF;
  if ( (a1 & 0x3FF) != 0 )
  {
    do
    {
      a1 += v5;
      if ( KiFlushPcid && v2 <= 1 && !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
      {
        if ( (KiFlushPcid & 2) != 0 )
        {
          *(_QWORD *)&v9 = 1LL;
          _ECX = 0;
          *((_QWORD *)&v9 + 1) = a1;
          __asm { invpcid ecx, [rsp+78h+var_48] }
        }
        else
        {
          KiSetUserTbFlushPending();
        }
      }
      __invlpg((void *)a1);
      --v6;
    }
    while ( v6 );
  }
}
