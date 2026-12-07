/*
 * XREFs of ?GetDataHere@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CIDLDataObj::GetDataHere(CIDLDataObj *this, struct tagFORMATETC *a2, struct tagSTGMEDIUM *a3)
{
  __int64 v3; // rcx

  v3 = *((_QWORD *)this + 5);
  if ( v3 )
  {
    return (*(__int64 (__fastcall **)(__int64, struct tagFORMATETC *, struct tagSTGMEDIUM *))(*(_QWORD *)v3 + 32LL))(
             v3,
             a2,
             a3);
  }
  else
  {
    return 2147500033LL;
  }
}
