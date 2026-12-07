/*
 * XREFs of ?Thunk_SetBooleanValue_17@?$IDataSourceProxy_Receive@VBamoDataSourceProxyImpl@BamoImpl@@@@SAJPEAXPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CalloutWrapper@VCalloutWrapperObject@BamoImpl@Microsoft@@@BamoImpl@Microsoft@@QEAA@PEAVBaseBamoConnectionImpl@12@PEAVCalloutWrapperObject@12@@Z
 *     ??1?$com_ptr_t@VCalloutWrapperObject@BamoImpl@Microsoft@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AckReference@BamoProxyImpl@BamoImpl@Microsoft@@QEAAXXZ
 *     ?EnterLock@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAXXZ
 *     ?OnCallEpilog@CalloutWrapperObject@BamoImpl@Microsoft@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IDataSourceProxy_Receive<BamoImpl::BamoDataSourceProxyImpl>::Thunk_SetBooleanValue_17(
        Microsoft::BamoImpl::BamoProxyImpl *this,
        unsigned int **a2,
        __int64 a3,
        const char *a4)
{
  char v5; // di
  unsigned int v6; // ebx
  __int64 v7; // r8
  __int64 v8; // rdx
  Microsoft::BamoImpl::CalloutWrapperObject *v9; // rcx
  unsigned int v10; // ebx
  __int64 v11; // r8
  const char *v12; // r9
  __int64 v13; // rdx
  __int64 v14; // r8
  Microsoft::BamoImpl::BaseBamoConnectionImpl *v16; // [rsp+20h] [rbp-28h] BYREF
  __int64 v17; // [rsp+28h] [rbp-20h] BYREF
  char v18; // [rsp+30h] [rbp-18h]

  v5 = *(_BYTE *)a2[1];
  v6 = **a2;
  Microsoft::BamoImpl::CalloutWrapper<Microsoft::BamoImpl::CalloutWrapperObject>::CalloutWrapper<Microsoft::BamoImpl::CalloutWrapperObject>(
    (__int64)&v16,
    *(Microsoft::BamoImpl::BaseBamoConnectionImpl **)(*(_QWORD *)(*((_QWORD *)this + 2) + 24LL) + 32LL),
    a3,
    a4);
  LOBYTE(v7) = v5;
  v10 = (*(__int64 (__fastcall **)(char *, _QWORD, __int64))(*((_QWORD *)this - 2) + 120LL))((char *)this - 16, v6, v7);
  if ( v17 && (v18 & 2) != 0 )
  {
    Microsoft::BamoImpl::CalloutWrapperObject::OnCallEpilog(v9, v8, v11, v12);
  }
  if ( v16 )
  {
    Microsoft::BamoImpl::BaseBamoConnectionImpl::EnterLock(v16);
  }
  wil::com_ptr_t<Microsoft::BamoImpl::CalloutWrapperObject,wil::err_returncode_policy>::~com_ptr_t<Microsoft::BamoImpl::CalloutWrapperObject,wil::err_returncode_policy>(
    &v17,
    v8,
    v11,
    v12);
  Microsoft::BamoImpl::BamoProxyImpl::AckReference(this, v13, v14);
  return v10;
}
