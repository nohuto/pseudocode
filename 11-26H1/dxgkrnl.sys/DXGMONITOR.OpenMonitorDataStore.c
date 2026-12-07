/*
 * XREFs of ?OpenMonitorDataStore@DXGMONITOR@@UEBAJ_NPEAPEAX@Z
 * Callers:
 *     ?_RetrieveMonitorConfigurationFromMonitorStore@DXGMONITOR@@AEAAJXZ
 *     ?_UpdateMonitorConfigurationToMonitorStore@DXGMONITOR@@AEAAJK@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DxgkCreateRegistrySubkey@@YAJPEAPEAXKPEAXPEBU_UNICODE_STRING@@@Z
 *     ?DxgkOpenRegistrySubkey@@YAJPEAPEAXKPEAXPEBU_UNICODE_STRING@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DXGMONITOR::OpenMonitorDataStore(DXGMONITOR *this, char a2, void **a3)
{
  bool v3; // zf
  char v7; // si
  __int16 v8; // cx
  unsigned __int16 v9; // ax
  unsigned int v10; // esi
  __int64 v11; // rdx
  __int64 v12; // rcx
  NTSTATUS v13; // edi
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rax
  __int64 result; // rax
  __int64 v20; // rax
  UNICODE_STRING Destination; // [rsp+20h] [rbp-10h] BYREF

  v3 = *((_DWORD *)this + 64) == 1;
  Destination = 0LL;
  if ( !v3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 531;
  }
  if ( !*((_WORD *)this + 184) )
  {
    WdLogSingleEntry2(2LL, (__int64)this - 24, -1073741637LL);
    WdLogGlobalForLineNumber = 539;
    return 3221225659LL;
  }
  v7 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 18) + 80LL))(*((_QWORD *)this + 18)) )
  {
    if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 18) + 96LL))(*((_QWORD *)this + 18)) )
    {
      v7 = 1;
      goto LABEL_5;
    }
    v18 = WdLogNewEntry5_WdTrace(v16, v15, v17);
    *(_QWORD *)(v18 + 24) = (char *)this - 24;
    *(_QWORD *)(v18 + 32) = -1073741637LL;
    WdLogGlobalForLineNumber = 550;
    return 3221225659LL;
  }
LABEL_5:
  v8 = *((_WORD *)this + 184);
  Destination.Length = 0;
  v9 = v8 + 170;
  Destination.MaximumLength = v8 + 170;
  if ( v7 )
  {
    v9 = *((_WORD *)this + 200) + v8 + 170;
    Destination.MaximumLength = v9;
  }
  Destination.Buffer = (wchar_t *)operator new[](v9, 0x4D677844u, POOL_FLAG_PAGED);
  if ( Destination.Buffer )
  {
    RtlAppendUnicodeToString(
      &Destination,
      L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\MonitorDataStore");
    RtlAppendUnicodeToString(&Destination, L"\\");
    RtlAppendUnicodeStringToString(&Destination, (PCUNICODE_STRING)this + 23);
    if ( v7 )
    {
      RtlAppendUnicodeStringToString(&Destination, (PCUNICODE_STRING)this + 25);
    }
    v10 = a2 != 0 ? 0xFFF2FFDA : 0;
    v13 = DxgkOpenRegistrySubkey(a3, v10 + 983103, 0LL, &Destination);
    if ( v13 == STATUS_OBJECT_NAME_NOT_FOUND
      && (a2
       || (v13 = DxgkCreateRegistrySubkey(a3, v10 + 983103, 0LL, &Destination), v13 == STATUS_OBJECT_NAME_NOT_FOUND)) )
    {
      v20 = WdLogNewEntry5_WdTrace(v12, v11, v14);
      *(_QWORD *)(v20 + 24) = (char *)this - 24;
      *(_QWORD *)(v20 + 32) = -1073741772LL;
      WdLogGlobalForLineNumber = 616;
    }
    else if ( v13 < 0 )
    {
      WdLogSingleEntry2(2LL, (__int64)this - 24, v13);
      WdLogGlobalForLineNumber = 620;
    }
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(Destination.Buffer);
    return (unsigned int)v13;
  }
  else
  {
    WdLogSingleEntry1(6LL, (__int64)this - 24);
    result = 3221225495LL;
    WdLogGlobalForLineNumber = 575;
  }
  return result;
}
