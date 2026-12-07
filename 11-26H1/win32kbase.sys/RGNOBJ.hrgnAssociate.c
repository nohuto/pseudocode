/*
 * XREFs of ?hrgnAssociate@RGNOBJ@@QEAAPEAUHRGN__@@XZ
 * Callers:
 *     GreCreatePolyPolygonRgnInternal
 *     GreExtCreateRegion
 * Callees:
 *     ?HmgInsertObjectInternal@@YAPEAUHOBJ__@@AEAUSESSION_GLOBALS@Base@Gre@@PEAXKE@Z
 *     PopThreadGuardedObject
 *     PushThreadGuardedObject
 */

struct HOBJ__ *__fastcall RGNOBJ::hrgnAssociate(struct OBJECT **this)
{
  struct Gre::Base::SESSION_GLOBALS *v2; // rdi
  struct OBJECT *v3; // rbx
  struct HOBJ__ *inserted; // rax
  struct OBJECT *v5; // rcx
  struct HOBJ__ *v6; // rdi
  _OWORD v8[2]; // [rsp+20h] [rbp-38h] BYREF
  struct OBJECT *v9; // [rsp+40h] [rbp-18h]
  char v10; // [rsp+48h] [rbp-10h]

  v2 = *(struct Gre::Base::SESSION_GLOBALS **)(W32GetSessionState(this) + 88);
  memset(v8, 0, sizeof(v8));
  PushThreadGuardedObject(
    v8,
    (__int64)v8,
    (__int64)UnexpectedThreadTerminationHandler<HmgInsertObjectHelper>::OnUnexpectedThreadTerminationStatic);
  v3 = *this;
  v9 = 0LL;
  v10 = 0;
  inserted = HmgInsertObjectInternal(v2, v3, 1u, 4u);
  v5 = v9;
  v6 = inserted;
  if ( inserted )
  {
    v5 = v3;
  }
  v9 = v5;
  if ( v5 && !v10 )
  {
    _InterlockedDecrement16((volatile signed __int16 *)v5 + 6);
  }
  PopThreadGuardedObject(v8);
  return v6;
}
