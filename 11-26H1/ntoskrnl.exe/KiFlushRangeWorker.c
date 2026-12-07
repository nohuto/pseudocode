/*
 * XREFs of KiFlushRangeWorker
 * Callers:
 *     MiFlushTbList
 * Callees:
 *     __security_check_cookie
 *     KiSetUserTbFlushPending
 */

void __fastcall KiFlushRangeWorker(__int64 a1)
{
  void **v1; // rdi
  unsigned __int64 v3; // r12
  unsigned __int64 v4; // rbx
  unsigned int v5; // ebp
  __int64 v7; // r14
  unsigned __int64 v8; // rsi
  __int128 v10; // [rsp+20h] [rbp-68h]
  __int128 v11; // [rsp+30h] [rbp-58h]

  v1 = *(void ***)a1;
  v3 = *(_QWORD *)a1 + 8LL * *(unsigned int *)(a1 + 8);
  do
  {
    v4 = (unsigned __int64)*v1;
    v5 = *(_DWORD *)(a1 + 12) - 1;
    if ( KiFlushPcid && v5 <= 1 && !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
    {
      if ( (KiFlushPcid & 2) != 0 )
      {
        *(_QWORD *)&v10 = 1LL;
        _ECX = 0;
        *((_QWORD *)&v10 + 1) = *v1;
        __asm { invpcid ecx, [rsp+88h+var_68] }
      }
      else
      {
        KiSetUserTbFlushPending();
      }
    }
    __invlpg((void *)v4);
    v7 = 4096LL << (9 * ((unsigned __int8)(v4 >> 10) & 3u));
    v8 = v4 & 0x3FF;
    if ( (v4 & 0x3FF) != 0 )
    {
      do
      {
        v4 += v7;
        if ( KiFlushPcid && v5 <= 1 && !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
        {
          if ( (KiFlushPcid & 2) != 0 )
          {
            *(_QWORD *)&v11 = 1LL;
            _ECX = 0;
            *((_QWORD *)&v11 + 1) = v4;
            __asm { invpcid ecx, [rsp+88h+var_58] }
          }
          else
          {
            KiSetUserTbFlushPending();
          }
        }
        __invlpg((void *)v4);
        --v8;
      }
      while ( v8 );
    }
    ++v1;
  }
  while ( (unsigned __int64)v1 < v3 );
}
