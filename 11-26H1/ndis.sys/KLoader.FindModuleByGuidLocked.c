/*
 * XREFs of ?FindModuleByGuidLocked@KLoader@@AEAAPEAUKModule@@AEBU_GUID@@@Z
 * Callers:
 *     ?ReferenceKModule@KLoader@@AEAAJU_GUID@@PEAPEAUKModule@@@Z
 *     ?RegisterModule@KLoader@@QEAAJPEAU_DRIVER_OBJECT@@PEBU_UNICODE_STRING@@PEAXPEBU_KLOADER_MODULE_CHARACTERISTICS@@@Z
 * Callees:
 *     WPP_RECORDER_SF__guid_
 *     WPP_RECORDER_SF__guid_q
 */

struct KModule *__fastcall KLoader::FindModuleByGuidLocked(
        KLoader *this,
        const struct _GUID *a2,
        __int64 a3,
        __int64 a4)
{
  char *v6; // rax
  char *i; // rbx
  __int64 v8; // rdx
  int MessageGuid; // [rsp+20h] [rbp-28h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF__guid_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x17u,
      (LPGUID)&WPP_ef150b59fbd93ec88cf27400477d67dd_Traceguids,
      (__int64)a2);
  }
  v6 = (char *)this + 8;
  for ( i = (char *)*((_QWORD *)this + 1); i != v6; i = *(char **)i )
  {
    v8 = *(_QWORD *)(i + 20) - *(_QWORD *)&a2->Data1;
    if ( !v8 )
    {
      v8 = *(_QWORD *)(i + 28) - *(_QWORD *)a2->Data4;
    }
    if ( !v8 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF__guid_q(WPP_GLOBAL_Control->AutoLogContext, 0LL, a3, a4, MessageGuid, (__int64)a2);
      }
      return (struct KModule *)i;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF__guid_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x19u,
      (LPGUID)&WPP_ef150b59fbd93ec88cf27400477d67dd_Traceguids,
      (__int64)a2);
  }
  return 0LL;
}
