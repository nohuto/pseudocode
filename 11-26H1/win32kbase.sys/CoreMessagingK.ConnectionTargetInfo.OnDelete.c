/*
 * XREFs of ?OnDelete@ConnectionTargetInfo@CoreMessagingK@@SAXPEAUObjectImpl@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@ClientPortInfo@CoreMessagingK@@QEAAXXZ
 *     ?TraceConnectionTargetInfoDelete@Log@CoreMessagingK@@SAXPEBUConnectionTargetInfo@2@@Z
 *     Feature_CoreMsgConnectionTargetNullCheck__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall CoreMessagingK::ConnectionTargetInfo::OnDelete(
        struct CoreMessagingK::ObjectImpl *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v5; // eax
  CoreMessagingK::ClientPortInfo *v6; // rcx

  CoreMessagingK::Log::TraceConnectionTargetInfoDelete(a1, a2, a3, a4);
  v5 = Feature_CoreMsgConnectionTargetNullCheck__private_IsEnabledDeviceUsageNoInline();
  v6 = (CoreMessagingK::ClientPortInfo *)*((_QWORD *)a1 + 2);
  if ( !v5 || v6 )
  {
    CoreMessagingK::ClientPortInfo::Release(v6);
    *((_QWORD *)a1 + 2) = 0LL;
  }
}
