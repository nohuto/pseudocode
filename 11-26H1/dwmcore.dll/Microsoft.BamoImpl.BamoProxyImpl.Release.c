/*
 * XREFs of ?Release@BamoProxyImpl@BamoImpl@Microsoft@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0InternalLock@BamoImpl@Microsoft@@QEAA@PEAVConnectionIndirector@12@@Z
 *     ??1?$com_ptr_t@VConnectionIndirector@BamoImpl@Microsoft@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?LeaveLock@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAXXZ
 *     ?Release@BamoImplObject@BamoImpl@Microsoft@@UEAAKXZ
 */

__int64 __fastcall Microsoft::BamoImpl::BamoProxyImpl::Release(
        Microsoft::BamoImpl::BamoProxyImpl *this,
        struct Microsoft::BamoImpl::ConnectionIndirector *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // rax
  unsigned int v6; // ebx
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  Microsoft::BamoImpl::BaseBamoConnectionImpl **v14; // [rsp+30h] [rbp+8h] BYREF

  v4 = *((_QWORD *)this + 2);
  if ( v4
    && (a2 = *(struct Microsoft::BamoImpl::ConnectionIndirector **)(v4 + 24), *(int *)(*((_QWORD *)a2 + 4) + 8LL) > 0) )
  {
    Microsoft::BamoImpl::InternalLock::InternalLock((Microsoft::BamoImpl::BamoImplObject **)&v14, a2);
    v6 = Microsoft::BamoImpl::BamoImplObject::Release(this, v8, v9, v10);
    if ( v14 )
    {
      Microsoft::BamoImpl::BaseBamoConnectionImpl::LeaveLock(v14[4]);
    }
    wil::com_ptr_t<Microsoft::BamoImpl::ConnectionIndirector,wil::err_returncode_policy>::~com_ptr_t<Microsoft::BamoImpl::ConnectionIndirector,wil::err_returncode_policy>(
      (Microsoft::BamoImpl::BamoImplObject **)&v14,
      v11,
      v12,
      v13);
  }
  else
  {
    return (unsigned int)Microsoft::BamoImpl::BamoImplObject::Release(this, (__int64)a2, a3, a4);
  }
  return v6;
}
