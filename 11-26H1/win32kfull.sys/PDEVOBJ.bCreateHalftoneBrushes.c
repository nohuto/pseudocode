/*
 * XREFs of ?bCreateHalftoneBrushes@PDEVOBJ@@QEAAHXZ
 * Callers:
 *     PDEVOBJ_bCreateHalftoneBrushes
 * Callees:
 *     ?bEnableHalftone@PDEVOBJ@@QEAAHPEAUtagCOLORADJUSTMENT@@@Z
 *     ?pDevHTInfo@PDEVOBJ@@QEAAPEAXXZ
 *     ?SETFLAG@@YAXHAECKK@Z
 *     HT_CreateStandardMonoPattern
 */

__int64 __fastcall PDEVOBJ::bCreateHalftoneBrushes(PDEVOBJ *this)
{
  Gre::Base *v2; // rcx
  __int64 v3; // rdi
  __int64 v4; // r14
  __int64 v5; // rsi
  void *v6; // rax
  int v7; // r15d
  __int64 v8; // r8
  void *v10; // rax
  struct Gre::Base::SESSION_GLOBALS *v11; // r14
  __int64 v12; // rsi
  __int64 v13; // [rsp+28h] [rbp-49h]
  __int64 v14; // [rsp+40h] [rbp-31h]
  __int64 v15; // [rsp+48h] [rbp-29h]
  __int64 v16; // [rsp+50h] [rbp-21h]
  __int64 v17; // [rsp+58h] [rbp-19h] BYREF
  char v18; // [rsp+60h] [rbp-11h]
  int v19; // [rsp+64h] [rbp-Dh]
  __m128i v20; // [rsp+68h] [rbp-9h] BYREF
  __int64 v21; // [rsp+78h] [rbp+7h]
  _DWORD v22[4]; // [rsp+80h] [rbp+Fh] BYREF
  __int64 v23; // [rsp+90h] [rbp+1Fh]
  __int64 v24; // [rsp+98h] [rbp+27h]

  *(__int64 *)((char *)v20.m128i_i64 + 6) = 0LL;
  v20.m128i_i16[7] = 0;
  if ( PDEVOBJ::pDevHTInfo(this) || (unsigned int)PDEVOBJ::bEnableHalftone(this, 0LL) )
  {
    LODWORD(v3) = 0;
    v4 = 0LL;
    v5 = 1456LL;
    while ( v5 < 1504 )
    {
      v20.m128i_i16[0] = 1;
      v20.m128i_i8[3] = HTStdPatIndex[v4];
      v20.m128i_i8[2] = 4;
      v20.m128i_i16[2] = 3848;
      v21 = 0LL;
      v6 = PDEVOBJ::pDevHTInfo(this);
      v7 = HT_CreateStandardMonoPattern((__int64)v6, &v20);
      if ( v7 <= 0 )
      {
        break;
      }
      LODWORD(v16) = 0;
      LODWORD(v15) = 1;
      v22[1] = v20.m128i_u16[4];
      LODWORD(v14) = 0;
      v22[2] = v20.m128i_u16[5];
      v22[3] = 0;
      v24 = 1LL;
      v22[0] = 1;
      v23 = 0LL;
      v17 = 0LL;
      v18 = 0;
      v19 = 0;
      LODWORD(v13) = 0;
      SURFMEM::bCreateDIB((__int64)&v17, (__int64)v22, 0LL, 0LL, v13, 0LL, 0LL, v14, v15, v16);
      if ( !v17 )
      {
        goto LABEL_7;
      }
      v18 |= 1u;
      LOBYTE(v8) = 5;
      HmgSetOwner(*(_QWORD *)(v17 + 32), 0LL, v8);
      LODWORD(v3) = v3 + 1;
      ++v4;
      *(_QWORD *)(v5 + *(_QWORD *)this) = *(_QWORD *)(v17 + 32);
      v5 += 8LL;
      v21 = *(_QWORD *)(v17 + 72);
      v10 = PDEVOBJ::pDevHTInfo(this);
      if ( (unsigned int)HT_CreateStandardMonoPattern((__int64)v10, &v20) != v7 )
      {
LABEL_7:
        SURFMEM::~SURFMEM((__int64)&v17);
        break;
      }
      SURFMEM::~SURFMEM((__int64)&v17);
    }
    if ( (int)v3 >= 6 )
    {
      SETFLAG(1, (volatile unsigned int *)(*(_QWORD *)this + 40LL), 256);
      return 1LL;
    }
    v3 = (int)v3;
    v11 = Gre::Base::Globals(v2);
    if ( (int)v3 > 0 )
    {
      v12 = 8LL * (int)v3 + 1456;
      do
      {
        v12 -= 8LL;
        --v3;
        bDeleteSurface((__int64)v11, *(_QWORD *)(v12 + *(_QWORD *)this));
      }
      while ( v3 > 0 );
    }
  }
  return 0LL;
}
