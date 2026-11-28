/*
 * XREFs of BuildSelectConfigUrb @ 0x14000A360
 * Callers:
 *     ParentSelectConfiguration @ 0x140027914 (ParentSelectConfiguration.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x140008434 (WPP_RECORDER_SF_.c)
 */

_WORD *__fastcall BuildSelectConfigUrb(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4)
{
  _WORD *v5; // rbx
  __int16 v6; // si
  __int64 v8; // r14
  unsigned __int16 v10; // di
  int i; // edx
  int v12; // r9d
  __int64 Pool2; // rax
  __int64 v14; // rdx
  unsigned __int16 j; // r8
  _BYTE *v16; // r10
  unsigned int v17; // r9d
  __int64 v18; // r11
  _DWORD *v19; // rax
  __int64 v20; // rcx

  v5 = 0LL;
  v6 = 0;
  v8 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), a2, 1, 49, (__int64)&WPP_fab633abdc7a3ad3d24321d85aef32e1_Traceguids);
  }
  v10 = 40;
  for ( i = 0; (unsigned __int16)i < a4; LOWORD(i) = i + 1 )
  {
    v12 = (unsigned __int16)(24 * (*(unsigned __int8 *)(*(_QWORD *)(a3 + 16LL * (unsigned __int16)i) + 4LL) + 1));
    if ( v10 > 0xFFFF - v12 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(i) = 2;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), i, 8, 50, (__int64)&WPP_fab633abdc7a3ad3d24321d85aef32e1_Traceguids);
      }
      return 0LL;
    }
    v10 += v12;
    *(_QWORD *)(a3 + 16LL * (unsigned __int16)i + 8) = 0LL;
    ++v6;
  }
  if ( v6 == *(unsigned __int8 *)(v8 + 4) )
  {
    Pool2 = ExAllocatePool2(64LL, v10, 1130525525LL);
    v5 = (_WORD *)Pool2;
    if ( Pool2 )
    {
      v14 = Pool2 + 40;
      for ( j = 0; ; ++j )
      {
        if ( j >= a4 )
        {
          *v5 = v10;
          v5[1] = 0;
          *((_QWORD *)v5 + 3) = v8;
          return v5;
        }
        v16 = *(_BYTE **)(a3 + 16LL * j);
        v17 = (unsigned __int8)v16[4];
        v18 = (unsigned __int16)(24 * (v17 + 1));
        if ( v18 + v14 > (unsigned __int64)v5 + v10 )
          break;
        *(_BYTE *)(v14 + 2) = v16[2];
        *(_BYTE *)(v14 + 3) = v16[3];
        *(_DWORD *)(v14 + 16) = v17;
        if ( v17 )
        {
          v19 = (_DWORD *)(v14 + 44);
          v20 = v17;
          do
          {
            *(v19 - 1) = -1;
            *v19 = 0;
            v19 += 6;
            --v20;
          }
          while ( v20 );
        }
        *(_WORD *)v14 = v18;
        v14 += v18;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v14) = 2;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v14, 8, 52, (__int64)&WPP_fab633abdc7a3ad3d24321d85aef32e1_Traceguids);
      }
      ExFreePoolWithTag(v5, 0x43627355u);
      return 0LL;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(i) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), i, 8, 51, (__int64)&WPP_fab633abdc7a3ad3d24321d85aef32e1_Traceguids);
  }
  return v5;
}
