/*
 * XREFs of ?OnPeerConnected@ConnectionIndirector@BamoImpl@Microsoft@@UEAAJIIIPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0InternalLock@BamoImpl@Microsoft@@QEAA@PEAVConnectionIndirector@12@@Z
 *     ??1InternalLock@BamoImpl@Microsoft@@QEAA@XZ
 *     ?OnPeerConnected@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAJIIIPEAPEAX@Z
 */

__int64 __fastcall Microsoft::BamoImpl::ConnectionIndirector::OnPeerConnected(
        Microsoft::BamoImpl::BaseBamoConnectionImpl **this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        void **a5)
{
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  Microsoft::BamoImpl::BamoImplObject *v14; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::BamoImpl::InternalLock::InternalLock(&v14, (struct Microsoft::BamoImpl::ConnectionIndirector *)(this - 2));
  v9 = Microsoft::BamoImpl::BaseBamoConnectionImpl::OnPeerConnected(this[2], a2, a3, a4, a5);
  Microsoft::BamoImpl::InternalLock::~InternalLock(&v14, v10, v11, v12);
  return v9;
}
