/*
 * XREFs of ?GetDefaultColumnState@CMergedFolder@@UEAAJIPEAK@Z @ 0x180170920
 * Callers:
 *     <none>
 * Callees:
 *     ?_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z @ 0x18007D4C4 (-_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z.c)
 *     ?_FindNamespace@CMergedFolder@@IEAAJKKIPEAPEAVCMergedFldrNamespace@@@Z @ 0x180170A34 (-_FindNamespace@CMergedFolder@@IEAAJKKIPEAPEAVCMergedFldrNamespace@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFolder::GetDefaultColumnState(
        CMergedFolder *this,
        unsigned int a2,
        unsigned int *a3,
        unsigned int a4)
{
  struct CMergedFldrNamespace *v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  struct CMergedFldrNamespace *v11; // [rsp+30h] [rbp-38h] BYREF
  __int64 v12; // [rsp+38h] [rbp-30h] BYREF

  if ( *((_DWORD *)this + 26) != -1 && a2 >= *((_DWORD *)this + 26) && a2 == *((_DWORD *)this + 26) )
  {
    v9 = 0;
    *a3 = 49;
    return v9;
  }
  v12 = 0LL;
  v11 = 0LL;
  if ( (int)CMergedFolder::_FindNamespace(this, 0x1000u, 0x1000u, a4, &v11) < 0 )
  {
    v7 = CMergedFolder::_Namespace(this, 0);
    if ( !v7 )
      return (unsigned int)-2147467259;
  }
  else
  {
    v7 = v11;
  }
  v8 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v7)(
         *(_QWORD *)v7,
         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
         &v12);
  if ( v8 < 0 )
    return (unsigned int)v8;
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v12 + 128LL))(v12, a2, a3);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  return v9;
}
