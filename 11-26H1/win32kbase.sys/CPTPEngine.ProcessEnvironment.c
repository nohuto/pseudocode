/*
 * XREFs of ?ProcessEnvironment@CPTPEngine@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall CPTPEngine::ProcessEnvironment(CPTPEngine *this)
{
  int v2; // r9d
  __int64 v3; // r8
  unsigned __int64 v4; // rcx
  double v5; // xmm0_8
  unsigned __int64 v6; // rcx
  double v7; // xmm0_8
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rcx
  int v10; // r8d
  int v11; // edx
  int v12; // edx
  __int128 v14; // [rsp+20h] [rbp-18h]

  if ( !*((_BYTE *)this + 1104) )
  {
    (*(void (__fastcall **)(CPTPEngine *))(*(_QWORD *)this + 56LL))(this);
    *((_BYTE *)this + 1104) = 1;
  }
  v2 = *((_DWORD *)this + 7);
  v14 = *((_OWORD *)this + 5);
  *(_OWORD *)((char *)this + 3304) = v14;
  if ( v2 )
  {
    *((_DWORD *)this + 828) = DWORD2(v14) - v14;
    *((_DWORD *)this + 826) = 0;
  }
  v3 = *((_QWORD *)this + 12);
  v4 = v3 * *((unsigned int *)this + 844);
  *(_OWORD *)((char *)this + 3320) = *((_OWORD *)this + 4);
  v5 = (double)*((int *)this + 881);
  *((_QWORD *)this + 400) = v4 / 0x3E8;
  v6 = v3 * *((unsigned int *)this + 855);
  *((double *)this + 404) = v5 / 1000.0;
  v7 = (double)*((int *)this + 880) / 1000.0;
  *((_QWORD *)this + 401) = v6 / 0x3E8;
  v8 = v3 * *((unsigned int *)this + 867);
  *((double *)this + 405) = v7;
  *((_QWORD *)this + 402) = v8 / 0x3E8;
  v9 = v3 * *((unsigned int *)this + 891);
  *((_DWORD *)this + 842) = (v2 << 16) & 0xE7FFFFFF ^ (*((_DWORD *)this + 842) ^ (v2 << 16)) & 0xE7FEFFFF;
  *((_QWORD *)this + 403) = v9 / 0x3E8;
  if ( !IsRectEmptyInl((const struct tagRECT *)((char *)this + 108)) )
  {
    v10 |= 0x8000000u;
    *((_DWORD *)this + 842) = v10;
  }
  v11 = v10;
  if ( *((_DWORD *)this + 42) && !IsRectEmptyInl((const struct tagRECT *)((char *)this + 124)) )
  {
    v11 |= 0x10000000u;
  }
  v12 = v11 | 0x20000000;
  *((_DWORD *)this + 842) = v12;
  if ( *(_QWORD *)((char *)this + 140) != *((_QWORD *)this + 4)
    || *(_QWORD *)((char *)this + 148) != *((_QWORD *)this + 5) )
  {
    *((_DWORD *)this + 842) = v12 & 0xDFFFFFFF;
  }
  return 0LL;
}
