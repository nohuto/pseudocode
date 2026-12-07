/*
 * XREFs of ?hrgnAssociate@RGNOBJ@@QEAAPEAUHRGN__@@XZ
 * Callers:
 *     ?GrepSfmGetDirtyRgn@@YAJPEAVSFMLOGICALSURFACE@@_KPEAPEAUHRGN__@@222PEAU_POINTL@@PEAH4@Z
 *     NtGdiCreateEllipticRgn
 *     NtGdiCreateRoundRectRgn
 *     NtGdiPathToRegion
 * Callees:
 *     <none>
 */

__int64 __fastcall RGNOBJ::hrgnAssociate(RGNOBJ *this)
{
  struct Gre::Base::SESSION_GLOBALS *v2; // rdi
  __int64 v3; // rbx
  __int64 v4; // r9
  __int64 inserted; // rax
  __int64 v6; // rcx
  __int64 v7; // rdi
  _OWORD v9[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+40h] [rbp-18h]
  char v11; // [rsp+48h] [rbp-10h]

  v2 = Gre::Base::Globals(this);
  memset(v9, 0, sizeof(v9));
  PushThreadGuardedObject(
    (__int64)v9,
    (__int64)v9,
    (__int64)UnexpectedThreadTerminationHandler<HmgInsertObjectHelper>::OnUnexpectedThreadTerminationStatic);
  v3 = *(_QWORD *)this;
  LOBYTE(v4) = 4;
  v10 = 0LL;
  v11 = 0;
  inserted = HmgInsertObjectInternal((__int64)v2, v3, 1LL, v4);
  v6 = v10;
  v7 = inserted;
  if ( inserted )
  {
    v6 = v3;
  }
  v10 = v6;
  if ( v6 && !v11 )
  {
    _InterlockedDecrement16((volatile signed __int16 *)(v6 + 12));
  }
  PopThreadGuardedObject((__int64)v9);
  return v7;
}
