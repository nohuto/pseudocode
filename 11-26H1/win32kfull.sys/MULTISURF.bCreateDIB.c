/*
 * XREFs of ?bCreateDIB@MULTISURF@@AEAAHXZ
 * Callers:
 *     ?bLoadSourceNotMetaDEVBITMAP@MULTISURF@@AEAAHPEAUHDEV__@@@Z
 * Callees:
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall MULTISURF::bCreateDIB(MULTISURF *this)
{
  __int64 v1; // rdi
  __int64 v3; // rbx
  int v4; // eax
  __int64 *v5; // rax
  void (__fastcall *v6)(__int64, __int64, _QWORD, _QWORD, __int64 *, __int64 *); // rax
  _DWORD *v7; // rdx
  __int64 result; // rax
  __int64 v9; // [rsp+20h] [rbp-39h]
  __int64 v10; // [rsp+38h] [rbp-21h]
  __int64 v11; // [rsp+40h] [rbp-19h]
  __int64 v12; // [rsp+48h] [rbp-11h]
  _DWORD v13[4]; // [rsp+50h] [rbp-9h] BYREF
  __int64 v14; // [rsp+60h] [rbp+7h]
  int v15; // [rsp+68h] [rbp+Fh]
  int v16; // [rsp+6Ch] [rbp+13h]
  __int64 v17; // [rsp+70h] [rbp+17h] BYREF
  int v18; // [rsp+78h] [rbp+1Fh]
  int v19; // [rsp+7Ch] [rbp+23h]
  __int64 v20; // [rsp+80h] [rbp+27h] BYREF
  int v21; // [rsp+88h] [rbp+2Fh]
  int v22; // [rsp+8Ch] [rbp+33h]

  v1 = *(_QWORD *)this;
  v3 = *(_QWORD *)(*(_QWORD *)this + 48LL);
  v4 = *(_DWORD *)(*(_QWORD *)this + 56LL);
  v19 = *(_DWORD *)(*(_QWORD *)this + 60LL);
  v17 = 0LL;
  v18 = v4;
  ERECTL::operator*=((int *)&v17, (int *)this + 2);
  v21 = v18 - v17;
  v20 = 0LL;
  v22 = v19 - HIDWORD(v17);
  v13[3] = 0;
  v16 = 0;
  v13[0] = *(_DWORD *)(v1 + 96);
  v13[1] = v18 - v17;
  v13[2] = v19 - HIDWORD(v17);
  v5 = *(__int64 **)(v1 + 128);
  if ( v5 )
  {
    v14 = *v5;
  }
  else
  {
    v14 = 0LL;
  }
  LODWORD(v12) = 0;
  LODWORD(v11) = 1;
  LODWORD(v10) = 0;
  LODWORD(v9) = 0;
  v15 = 1;
  if ( !(unsigned int)SURFMEM::bCreateDIB((__int64)this + 40, (__int64)v13, 0LL, 0LL, v9, 0LL, 0LL, v10, v11, v12) )
  {
    return 0LL;
  }
  v6 = *(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64 *, __int64 *))(v3 + 2832);
  if ( !v6 )
  {
    return 0LL;
  }
  v6(
    (*((_QWORD *)this + 5) + 24LL) & -(__int64)(*((_QWORD *)this + 5) != 0LL),
    *(_QWORD *)this + 24LL,
    0LL,
    0LL,
    &v20,
    &v17);
  v7 = (_DWORD *)*((_QWORD *)this + 12);
  result = 1LL;
  *((_DWORD *)this + 14) = *v7 - v17;
  *((_DWORD *)this + 15) = v7[1] - HIDWORD(v17);
  *((_DWORD *)this + 16) = v7[2] - v17;
  *((_DWORD *)this + 17) = v7[3] - HIDWORD(v17);
  return result;
}
