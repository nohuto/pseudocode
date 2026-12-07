/*
 * XREFs of ?_GetMonitorEldInformation@DXGMONITOR@@QEBAJPEAU_MONITOR_PACKED_ELD_INFORMATION@@@Z
 * Callers:
 *     DpiPdoGetDeviceContainerIdFromDescriptor
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?GetCCDMonitorID@DXGMONITOR@@UEBAJ_NKPEAG@Z
 *     ?reset@?$unique_ptr@VCFlipManagerSignal@@U?$default_delete@VCFlipManagerSignal@@@wistd@@@wistd@@QEAAXPEAVCFlipManagerSignal@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DXGMONITOR::_GetMonitorEldInformation(DXGMONITOR *this, struct _MONITOR_PACKED_ELD_INFORMATION *a2)
{
  __int64 v4; // rcx
  _WORD *v5; // rdi
  _WORD *v6; // r15
  int v7; // ebx
  unsigned __int16 *v8; // rbx
  unsigned int v9; // r15d
  SIZE_T v10; // rax
  unsigned __int16 *v11; // rdi
  int CCDMonitorID; // eax
  NTSTATUS v13; // edi
  unsigned int Length; // r14d
  unsigned __int64 v15; // rax
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-10h] BYREF
  __int64 (__fastcall ***HashValue)(_QWORD, __int64); // [rsp+60h] [rbp+30h] BYREF

  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3112;
  }
  if ( *((_DWORD *)this + 70) != 1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3118;
  }
  v4 = *(_QWORD *)(*((_QWORD *)this + 27) + 160LL);
  if ( !v4 )
  {
    v6 = (_WORD *)((char *)a2 + 8);
    v5 = (_WORD *)((char *)a2 + 10);
LABEL_11:
    *v6 = 0;
    *v5 = 0;
    goto LABEL_12;
  }
  (*(void (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, __int64)))(*(_QWORD *)v4 + 24LL))(v4, &HashValue);
  if ( !HashValue )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 3129;
    wistd::unique_ptr<CFlipManagerSignal,wistd::default_delete<CFlipManagerSignal>>::reset(&HashValue, 0LL);
    return 3221225495LL;
  }
  v5 = (_WORD *)((char *)a2 + 10);
  v6 = (_WORD *)((char *)a2 + 8);
  v7 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, __int64), char *, char *))(*HashValue)[14])(
         HashValue,
         (char *)a2 + 8,
         (char *)a2 + 10);
  wistd::unique_ptr<CFlipManagerSignal,wistd::default_delete<CFlipManagerSignal>>::reset(&HashValue, 0LL);
  if ( v7 < 0 )
  {
    goto LABEL_11;
  }
LABEL_12:
  v8 = 0LL;
  v9 = 130;
  while ( 1 )
  {
    v9 *= 2;
    v10 = 2LL * v9;
    if ( !is_mul_ok(v9, 2uLL) )
    {
      v10 = -1LL;
    }
    v11 = (unsigned __int16 *)operator new[](v10, 0x4D677844u, POOL_FLAG_PAGED);
    if ( v8 )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v8);
    }
    if ( !v11 )
    {
      break;
    }
    v8 = v11;
    CCDMonitorID = DXGMONITOR::GetCCDMonitorID((DXGMONITOR *)((char *)this + 16), 0, v9, v11);
    v13 = CCDMonitorID;
    if ( CCDMonitorID != -2147483643 && CCDMonitorID != -1073741789 )
    {
      if ( CCDMonitorID >= 0 )
      {
        LODWORD(HashValue) = 0;
        DestinationString = 0LL;
        RtlInitUnicodeString(&DestinationString, v8);
        Length = DestinationString.Length;
        DestinationString.Length = (DestinationString.Length >> 1) & 0xFFFE;
        v13 = RtlHashUnicodeString(&DestinationString, 1u, 0, (PULONG)&HashValue);
        if ( v13 < 0 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 3224;
        }
        *(_QWORD *)a2 = (unsigned int)HashValue;
        if ( Length > 2 )
        {
          DestinationString.MaximumLength -= DestinationString.Length;
          v15 = (unsigned __int64)DestinationString.Length >> 1;
          DestinationString.Length = Length - DestinationString.Length;
          DestinationString.Buffer = &v8[v15];
          v13 = RtlHashUnicodeString(&DestinationString, 1u, 0, (PULONG)&HashValue);
          if ( v13 < 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 3241;
          }
          *(_QWORD *)a2 |= (unsigned __int64)(unsigned int)HashValue << 32;
        }
      }
      else
      {
        WdLogSingleEntry2(2LL, (__int64)this, CCDMonitorID);
        WdLogGlobalForLineNumber = 3189;
      }
LABEL_30:
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v8);
      return (unsigned int)v13;
    }
    v13 = STATUS_BUFFER_TOO_SMALL;
    if ( v9 >= 0x410 )
    {
      goto LABEL_30;
    }
  }
  WdLogSingleEntry0(6LL);
  WdLogGlobalForLineNumber = 3166;
  return 3221225495LL;
}
