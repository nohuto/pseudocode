/*
 * XREFs of ?QueryGetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@@Z @ 0x18021B7B0
 * Callers:
 *     ?QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z @ 0x180266010 (-QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CIDLDataObj::QueryGetData(CIDLDataObj *this, struct tagFORMATETC *a2)
{
  _DWORD *v3; // r8
  int v4; // edx
  unsigned int v5; // r9d
  __int64 v6; // rdi

  v3 = (_DWORD *)((char *)this + 96);
  v4 = 0;
  v5 = 1;
  do
  {
    if ( *((_WORD *)v3 - 12) == a2->cfFormat && (*v3 & a2->tymed) != 0 && *(v3 - 2) == a2->dwAspect )
      return 0LL;
    ++v4;
    v3 += 8;
  }
  while ( (unsigned __int64)v4 < 0x24 );
  v6 = *((_QWORD *)this + 5);
  if ( v6 )
    return (*(unsigned int (__fastcall **)(_QWORD, struct tagFORMATETC *, _DWORD *, __int64))(*(_QWORD *)v6 + 40LL))(
             *((_QWORD *)this + 5),
             a2,
             v3,
             1LL);
  return v5;
}
