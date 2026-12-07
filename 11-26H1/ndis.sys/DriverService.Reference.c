/*
 * XREFs of ?Reference@DriverService@@QEAAJ_N@Z
 * Callers:
 *     ?ReferenceModule@KLoader@@QEAAJPEBU_KLOADER_REFERENCE_MODULE_CONFIG@@PEBU_IRP@@PEAPEAUKLOADER_MODULE_REFERENCE__@@@Z
 * Callees:
 *     ??0KLockThisExclusive@@QEAA@AEAVKPushLockBase@@@Z
 *     ??1KLockHolder@@QEAA@XZ
 *     ?Close@DriverService@@QEAAXXZ
 *     ?LoadDriver@@YAJPEAU_UNICODE_STRING@@@Z
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_qD
 */

__int64 __fastcall DriverService::Reference(struct KPushLockBase *this, char a2)
{
  unsigned __int32 Driver; // ebx
  unsigned __int64 Value; // rax
  int v6; // ecx
  KLockHolder v8; // [rsp+40h] [rbp-28h] BYREF

  KLockThisExclusive::KLockThisExclusive((KLockThisExclusive *)&v8, this + 1);
  if ( this[2].m_Lock.0 )
  {
    goto LABEL_17;
  }
  if ( !a2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        1u,
        0xAu,
        (LPGUID)&WPP_ab835b9d52e13f34949e286b28d58b38_Traceguids);
    }
    Driver = -1073741808;
    goto LABEL_20;
  }
  if ( this[3].m_Lock.Value )
  {
    NT_ASSERT("m_driverObject == nullptr");
  }
  Driver = LoadDriver((struct _UNICODE_STRING *)this->m_Lock.Value);
  Value = this[3].m_Lock.Value;
  if ( Driver )
  {
    if ( Value )
    {
      DriverService::Close((void **)this);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        1u,
        0xBu,
        (LPGUID)&WPP_ab835b9d52e13f34949e286b28d58b38_Traceguids,
        Driver);
    }
    goto LABEL_20;
  }
  if ( Value )
  {
LABEL_17:
    v6 = *(_DWORD *)&this[2].m_Lock.0 + 1;
    *(_DWORD *)&this[2].m_Lock.0 = v6;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        1u,
        0xDu,
        (LPGUID)&WPP_ab835b9d52e13f34949e286b28d58b38_Traceguids,
        this,
        v6);
    }
    Driver = 0;
  }
  else
  {
    DriverService::Close((void **)this);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        1u,
        0xCu,
        (LPGUID)&WPP_ab835b9d52e13f34949e286b28d58b38_Traceguids);
    }
    Driver = -1073741637;
  }
LABEL_20:
  KLockHolder::~KLockHolder(&v8);
  return Driver;
}
