/*
 * XREFs of ?DoFontManagement@@YAKAEAVXDCOBJ@@KKPEAXK1@Z
 * Callers:
 *     ?GrepExtEscape@@YAHAEAVXDCOBJ@@HHPEADH1@Z
 * Callees:
 *     ??0SURFFAKEOBJ@@QEAA@PEAUHDEV__@@PEAUDHPDEV__@@@Z
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ??1SURFFAKEOBJ@@QEAA@XZ
 *     ?bUMPD@XDCOBJ@@QEBAHXZ
 *     ?vGuard@CAutoTGO@@QEAAXPEAXP6AX0@Z@Z
 *     ?vInit@RFONTOBJ@@QEAAXAEAVXDCOBJ@@HK@Z
 *     ?vUnguard@CAutoTGO@@QEAAXXZ
 *     ?vXlatGlyphArray@RFONTOBJ@@QEAAXPEBGIPEAKKH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memmove
 *     PALLOCMEM
 *     PALLOCNOZ
 *     wil::scope_exit__UMPDOBJ::BackPropagateLargeBitmapBits_::_2_::_lambda_1___
 */

__int64 __fastcall DoFontManagement(
        struct XDCOBJ *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned __int16 *a4,
        unsigned int a5,
        void *a6)
{
  size_t v7; // rdi
  void *v10; // rbx
  __int64 v11; // r8
  __int64 (__fastcall *v12)(__int64, _QWORD *, __int64, _QWORD, unsigned __int16 *, unsigned int, void *); // r13
  __int64 v13; // rcx
  unsigned int v14; // ebx
  void *v15; // rcx
  _QWORD *v16; // rdx
  unsigned __int64 v17; // r14
  bool v18; // zf
  unsigned __int16 *v19; // rax
  unsigned __int16 *v20; // rbx
  __int64 v21; // rax
  __int64 v22; // rcx
  _QWORD *v24; // [rsp+40h] [rbp-1A8h] BYREF
  void **v25; // [rsp+48h] [rbp-1A0h] BYREF
  char v26; // [rsp+50h] [rbp-198h]
  _QWORD v27[2]; // [rsp+58h] [rbp-190h] BYREF
  void *v28; // [rsp+68h] [rbp-180h]
  _BYTE v29[32]; // [rsp+70h] [rbp-178h] BYREF
  int v30; // [rsp+90h] [rbp-158h]
  _BYTE v31[32]; // [rsp+A0h] [rbp-148h] BYREF
  __int64 v32; // [rsp+C0h] [rbp-128h]
  _BYTE v33[96]; // [rsp+140h] [rbp-A8h] BYREF

  v7 = a3;
  v10 = a6;
  v28 = a6;
  v27[0] = 0LL;
  v24 = v27;
  wil::scope_exit__UMPDOBJ::BackPropagateLargeBitmapBits_::_2_::_lambda_1___((__int64)&v25, &v24);
  v12 = *(__int64 (__fastcall **)(__int64, _QWORD *, __int64, _QWORD, unsigned __int16 *, unsigned int, void *))(v11 + 3056);
  if ( !v12 )
  {
    goto LABEL_31;
  }
  if ( a2 == 8 )
  {
    if ( (*(_DWORD *)(v11 + 40) & 0x8000) != 0 )
    {
      v13 = *(_QWORD *)(v11 + 1784);
    }
    else
    {
      v13 = 0LL;
    }
    v14 = v12(v13, 0LL, 8LL, (unsigned int)v7, a4, 0, 0LL);
    if ( !v26 )
    {
      return v14;
    }
    v15 = *v25;
    goto LABEL_40;
  }
  v24 = 0LL;
  RFONTOBJ::vInit((RFONTOBJ *)&v24, a1, 0, 2u);
  v16 = v24;
  if ( v24 )
  {
    v30 = 0;
    if ( a2 == 514 )
    {
      v17 = (unsigned __int64)(int)v7 >> 1;
      if ( (unsigned int)XDCOBJ::bUMPD(a1) )
      {
        if ( (unsigned int)v7 > 0x2710000
          || (v19 = (unsigned __int16 *)PALLOCNOZ(v7, 1886221383LL), v20 = v19, (v27[1] = v19) == 0LL) )
        {
LABEL_12:
          CAutoTGO::vUnguard((CAutoTGO *)v29);
          RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v24);
          v18 = v26 == 0;
          goto LABEL_32;
        }
        memmove(v19, a4, v7);
      }
      else
      {
        v20 = a4;
      }
      LODWORD(v7) = 4 * v17;
      if ( (unsigned int)v17 > 0x9C4000 )
      {
        v21 = 0LL;
      }
      else
      {
        v21 = PALLOCMEM(v7, 1835426887LL);
      }
      v27[0] = v21;
      if ( !v21 )
      {
        if ( v20 != a4 )
        {
          Win32FreePool(v20);
        }
        goto LABEL_12;
      }
      CAutoTGO::vGuard((CAutoTGO *)v29, v21, Win32FreePool);
      if ( (int)v17 > 1 )
      {
        RFONTOBJ::vXlatGlyphArray((RFONTOBJ *)&v24, v20 + 1, v17 - 1, (unsigned int *)(v27[0] + 4LL), 0, 0);
      }
      *(_DWORD *)v27[0] = *v20;
      if ( v20 != a4 )
      {
        Win32FreePool(v20);
      }
      a4 = (unsigned __int16 *)v27[0];
      v16 = v24;
      v10 = v28;
    }
    v22 = (*(_QWORD *)(*(_QWORD *)a1 + 496LL) + 24LL) & -(__int64)(*(_QWORD *)(*(_QWORD *)a1 + 496LL) != 0LL);
    if ( v22 )
    {
      v14 = v12(v22, v16, a2, (unsigned int)v7, a4, a5, v10);
    }
    else
    {
      ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v33);
      SURFFAKEOBJ::SURFFAKEOBJ(
        (SURFFAKEOBJ *)v31,
        *(HDEV *)(*(_QWORD *)a1 + 48LL),
        *(struct DHPDEV__ **)(*(_QWORD *)a1 + 24LL));
      if ( !v32 )
      {
        SURFFAKEOBJ::~SURFFAKEOBJ((SURFFAKEOBJ *)v31);
        ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v33);
        CAutoTGO::vUnguard((CAutoTGO *)v29);
        goto LABEL_30;
      }
      v14 = v12((v32 + 24) & -(__int64)(v32 != 0), v24, a2, (unsigned int)v7, a4, a5, v10);
      SURFFAKEOBJ::~SURFFAKEOBJ((SURFFAKEOBJ *)v31);
      ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v33);
    }
    CAutoTGO::vUnguard((CAutoTGO *)v29);
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v24);
    if ( !v26 )
    {
      return v14;
    }
    v15 = *v25;
LABEL_40:
    if ( v15 )
    {
      Win32FreePool(v15);
    }
    return v14;
  }
LABEL_30:
  RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v24);
LABEL_31:
  v18 = v26 == 0;
LABEL_32:
  if ( !v18 && *v25 )
  {
    Win32FreePool(*v25);
  }
  return 0LL;
}
