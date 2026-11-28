/*
 * XREFs of ?QueryService@CDualModeAppOpen@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180287760
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

HRESULT __fastcall CDualModeAppOpen::QueryService(
        CDualModeAppOpen *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v4; // rax
  __int64 v5; // rax

  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IExecuteCommandNotify.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IExecuteCommandNotify.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IExecuteCommandNotify.Data4;
  if ( !v4 )
    return (**((__int64 (__fastcall ***)(char *, const struct _GUID *, void **))this - 15))((char *)this - 120, a3, a4);
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_LaunchTargetMonitor.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_LaunchTargetMonitor.Revision )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_LaunchTargetMonitor.SubAuthority;
  if ( v5 )
    return IUnknown_QueryService(*((IUnknown **)this + 2), a2, a3, a4);
  else
    return (**((__int64 (__fastcall ***)(char *, const struct _GUID *, void **))this - 15))((char *)this - 120, a3, a4);
}
