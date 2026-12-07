/*
 * XREFs of ?FreePrincipalItemsCallback@BaseBamoConnectionImpl@BamoImpl@Microsoft@@CAJPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0InternalLock@BamoImpl@Microsoft@@QEAA@PEAVConnectionIndirector@12@@Z
 *     ??1InternalLock@BamoImpl@Microsoft@@QEAA@XZ
 *     ?Release@BamoImplObject@BamoImpl@Microsoft@@UEAAKXZ
 *     ?RemoveItemIdFromConversation@BaseBamoConnectionImpl@BamoImpl@Microsoft@@AEAAXI@Z
 */

__int64 __fastcall Microsoft::BamoImpl::BaseBamoConnectionImpl::FreePrincipalItemsCallback(
        struct Microsoft::BamoImpl::ConnectionIndirector **a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  unsigned int **v5; // rbx
  unsigned int *v6; // rbp
  unsigned int *i; // rsi
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  Microsoft::BamoImpl::BamoImplObject *v12; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::BamoImpl::InternalLock::InternalLock(&v12, a1[12]);
  v5 = (unsigned int **)(a1 + 24);
  if ( a1[8] )
  {
    v6 = (unsigned int *)a1[25];
    for ( i = *v5; i != v6; ++i )
    {
      Microsoft::BamoImpl::BaseBamoConnectionImpl::RemoveItemIdFromConversation(
        (Microsoft::BamoImpl::BaseBamoConnectionImpl *)a1,
        *i);
    }
  }
  *((_BYTE *)a1 + 219) = 0;
  if ( a1[24] != a1[25] )
  {
    a1[25] = (struct Microsoft::BamoImpl::ConnectionIndirector *)*v5;
  }
  Microsoft::BamoImpl::InternalLock::~InternalLock(&v12, v2, v3, v4);
  Microsoft::BamoImpl::BamoImplObject::Release(a1[12], v8, v9, v10);
  return 0LL;
}
