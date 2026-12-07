/*
 * XREFs of NtGdiCreateClientObj
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NtGdiCreateClientObj(Gre::Base *a1)
{
  __int64 v1; // rbx
  unsigned int v2; // edi
  struct Gre::Base::SESSION_GLOBALS *v3; // rbp
  __int64 Object; // rsi
  __int64 v5; // r9
  __int64 inserted; // rax
  _OWORD v8[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+40h] [rbp-18h]
  char v10; // [rsp+48h] [rbp-10h]

  v1 = 0LL;
  v2 = (unsigned int)a1;
  if ( ((unsigned int)a1 & 0xFF00FFFF) != 0
    || ((unsigned int)a1 & 0x600000) == 0
    || ((unsigned int)a1 & 0x1F0000) != 0x60000 )
  {
    return 0LL;
  }
  v3 = Gre::Base::Globals(a1);
  Object = AllocateObject((__int64)v3, 24LL, 6LL);
  if ( Object )
  {
    memset(v8, 0, sizeof(v8));
    PushThreadGuardedObject(
      (__int64)v8,
      (__int64)v8,
      (__int64)UnexpectedThreadTerminationHandler<HmgInsertObjectHelper>::OnUnexpectedThreadTerminationStatic);
    LOBYTE(v5) = 6;
    v9 = 0LL;
    v10 = 0;
    inserted = HmgInsertObjectInternal((__int64)v3, Object, 1LL, v5);
    if ( inserted )
    {
      v9 = Object;
      v1 = inserted | v2;
      HmgModifyHandleType(v1);
    }
    else
    {
      v1 = 0LL;
      FreeObject((__int64)v3, Object, 6LL);
    }
    if ( v9 )
    {
      if ( !v10 )
      {
        _InterlockedDecrement16((volatile signed __int16 *)(v9 + 12));
      }
    }
    PopThreadGuardedObject((__int64)v8);
  }
  return v1;
}
