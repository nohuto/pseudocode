/*
 * XREFs of SHGetItemArrayFromDataObjEx @ 0x180089F9C
 * Callers:
 *     SHGetItemArrayFromDataObj @ 0x180089F5C (SHGetItemArrayFromDataObj.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall SHGetItemArrayFromDataObjEx(__int64 a1, __int64 a2, STGMEDIUM *a3, _QWORD *a4)
{
  int v6; // ebx
  LPVOID v7; // rax
  BOOL SecuritySet; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h]
  int v11; // [rsp+30h] [rbp-18h]
  int v12; // [rsp+34h] [rbp-14h]
  int v13; // [rsp+38h] [rbp-10h]

  *a4 = 0LL;
  *(_QWORD *)&a3->tymed = 0LL;
  a3->hBitmap = 0LL;
  a3->pUnkForRelease = 0LL;
  LOWORD(SecuritySet) = word_18071735C;
  v10 = 0LL;
  v12 = -1;
  v11 = 1;
  v13 = 1;
  v6 = (*(__int64 (__fastcall **)(__int64, BOOL *, STGMEDIUM *))(*(_QWORD *)a1 + 24LL))(a1, &SecuritySet, a3);
  if ( v6 >= 0 )
  {
    v7 = GlobalLock(a3->hBitmap);
    *a4 = v7;
    if ( !v7 )
    {
      ReleaseStgMedium(a3);
      return (unsigned int)ResultFromKnownLastError();
    }
  }
  return (unsigned int)v6;
}
