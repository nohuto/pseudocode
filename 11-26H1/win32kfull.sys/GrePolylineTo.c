/*
 * XREFs of GrePolylineTo
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0PATHSTACKOBJ@@QEAA@AEAVXDCOBJ@@H@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1PATHSTACKOBJ@@QEAA@XZ
 *     ?EPATHOBJ_bStrokeAndOrFill@@YAHPEAVEPATHOBJ@@AEAVXDCOBJ@@PEAU_LINEATTRS@@PEAVEXFORMOBJ@@K@Z
 *     __security_check_cookie
 */

__int64 __fastcall GrePolylineTo(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // rsi
  POINTL *v5; // rcx
  unsigned int v6; // edi
  POINTL v7; // rdx
  int v8; // ebx
  int v9; // ebx
  __int64 *v10; // rax
  POINTL *v11; // r9
  __int64 v12; // r8
  __int64 v13; // rax
  unsigned int v15; // ebx
  __int64 v16; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h] BYREF
  bool v18; // [rsp+40h] [rbp-C0h]
  _QWORD v19[3]; // [rsp+48h] [rbp-B8h] BYREF
  __int16 v20; // [rsp+60h] [rbp-A0h]
  POINTL *v21[14]; // [rsp+70h] [rbp-90h] BYREF
  struct _PATHOBJ v22; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v23; // [rsp+E8h] [rbp-18h]

  v4 = a3;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v21, a1);
  v5 = v21[0];
  v6 = 0;
  if ( !v21[0] || (v21[0][4].y & 0x10000) != 0 )
  {
    EngSetLastError(6u);
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v21);
    return 0LL;
  }
  v7 = v21[0][122];
  v8 = *(_DWORD *)(*(_QWORD *)&v7 + 152LL);
  if ( (v8 & 0x1000) != 0 )
  {
    GreDCSelectBrush((__int64)v21[0], *(_QWORD *)(*(_QWORD *)&v7 + 160LL));
    v5 = v21[0];
  }
  if ( (v8 & 0x2000) != 0 )
  {
    GreDCSelectPen((__int64)v5, *(_QWORD *)(*(_QWORD *)&v5[122] + 168LL));
    v5 = v21[0];
  }
  if ( !(_DWORD)v4 )
  {
    v15 = 1;
    goto LABEL_17;
  }
  v9 = *(_DWORD *)(*(_QWORD *)&v5[122] + 208LL);
  DC::QuickInitXform((__int64)v5, (__int64)&v16, 516LL);
  v17 = v16;
  v18 = v9 != 2;
  PATHSTACKOBJ::PATHSTACKOBJ((PATHSTACKOBJ *)&v22, (struct XDCOBJ *)v21, 1);
  if ( !v23 )
  {
    EngSetLastError(8u);
    goto LABEL_16;
  }
  v19[0] = a2;
  v19[1] = v4;
  v19[2] = 0LL;
  v20 = 0;
  if ( !(unsigned __int8)EPATHOBJ::bPolyLineTo((__int64)&v22, (__int64)&v17, (__int64)v19, (unsigned int)v4) )
  {
LABEL_16:
    PATHSTACKOBJ::~PATHSTACKOBJ((PATHSTACKOBJ *)&v22);
    v15 = 0;
LABEL_17:
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v21);
    return v15;
  }
  if ( (*(_DWORD *)(v23 + 72) & 1) != 0 )
  {
    v10 = (__int64 *)(v23 + 64);
  }
  else
  {
    v10 = (__int64 *)(*(_QWORD *)(v23 + 40) + 8 * ((unsigned int)(*(_DWORD *)(*(_QWORD *)(v23 + 40) + 20LL) - 1) + 3LL));
  }
  v11 = v21[0];
  v12 = (unsigned int)(v4 - 1);
  v13 = *v10;
  *(_DWORD *)(*(_QWORD *)&v21[0][122] + 152LL) &= 0xFFFFFCFF;
  *(_DWORD *)(*(_QWORD *)&v11[122] + 216LL) = *(_DWORD *)(a2 + 8 * v12);
  *(_DWORD *)(*(_QWORD *)&v11[122] + 220LL) = *(_DWORD *)(a2 + 8 * v12 + 4);
  *(_QWORD *)(*(_QWORD *)&v11[122] + 8LL) = v13;
  if ( (v21[0][31].x & 1) != 0
    || (unsigned int)EPATHOBJ_bStrokeAndOrFill(&v22, v21, (LINEATTRS *)&v21[0][26], (XFORMOBJ *)&v17, 1u) )
  {
    v6 = 1;
  }
  PATHSTACKOBJ::~PATHSTACKOBJ((PATHSTACKOBJ *)&v22);
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v21);
  return v6;
}
