/*
 * XREFs of ?_ProcessMonitorResolutionKey@MonitorModes@DxgMonitor@@AEAAJPEAXPEAU_KEY_BASIC_INFORMATION@@@Z
 * Callers:
 *     ?RetrieveMonitorFrequencyRangeFromRegistry@MonitorModes@DxgMonitor@@QEAAJXZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?DxgkOpenRegistrySubkey@@YAJPEAPEAXKPEAXPEBU_UNICODE_STRING@@@Z
 *     ?DxgkRetrieveValueFromRegistry@@YAJPEAXPEAU_UNICODE_STRING@@AEAV?$unique_ptr@U_KEY_VALUE_PARTIAL_INFORMATION@@U?$byte_array_deleter@U_KEY_VALUE_PARTIAL_INFORMATION@@@DxgMonitor@@@wistd@@@Z
 *     ?IsValidFrequencyRange@@YAJAEBU_D3DKMDT_MONITOR_FREQUENCY_RANGE@@@Z
 *     ?reset@?$unique_ptr@U_KEY_VALUE_PARTIAL_INFORMATION@@U?$byte_array_deleter@U_KEY_VALUE_PARTIAL_INFORMATION@@@DxgMonitor@@@wistd@@QEAAXPEAU_KEY_VALUE_PARTIAL_INFORMATION@@@Z
 *     ?xwtol@@YAKPEBG@Z
 *     __security_check_cookie
 *     memmove
 *     memset
 *     ParseFreqRangeValue
 *     xwcschr
 */

__int64 __fastcall DxgMonitor::MonitorModes::_ProcessMonitorResolutionKey(
        DxgMonitor::MonitorModes *this,
        void *a2,
        struct _KEY_BASIC_INFORMATION *a3)
{
  unsigned int NameLength_low; // ebx
  WCHAR *Name; // rdi
  size_t v7; // r8
  unsigned int v8; // r10d
  _BYTE *v9; // r11
  unsigned __int16 v10; // di
  _WORD *v11; // rax
  const unsigned __int16 *v12; // r11
  int v13; // eax
  __int64 v14; // r10
  __int64 v15; // r9
  int v16; // esi
  int v17; // r14d
  NTSTATUS v18; // eax
  unsigned int v19; // ebx
  char *v20; // r15
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rbx
  __int64 v26; // rax
  void *v27; // rcx
  char *v28; // rax
  char *v29; // rbx
  int valid; // eax
  char **v31; // rcx
  HANDLE Handle; // [rsp+30h] [rbp-D0h] BYREF
  int v34; // [rsp+38h] [rbp-C8h] BYREF
  int v35; // [rsp+3Ch] [rbp-C4h] BYREF
  int v36; // [rsp+40h] [rbp-C0h] BYREF
  int v37; // [rsp+44h] [rbp-BCh] BYREF
  struct _UNICODE_STRING v38; // [rsp+48h] [rbp-B8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-A8h] BYREF
  void *v40[2]; // [rsp+68h] [rbp-98h] BYREF
  WCHAR SourceString[12]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v42[528]; // [rsp+90h] [rbp-70h] BYREF

  NameLength_low = LOWORD(a3->NameLength);
  Name = a3->Name;
  v38.Length = NameLength_low;
  v38.MaximumLength = NameLength_low;
  v38.Buffer = a3->Name;
  *(_DWORD *)(&v38.MaximumLength + 1) = 0;
  Handle = 0LL;
  memset(v42, 0, 0x208uLL);
  v7 = 518LL;
  if ( (unsigned __int16)NameLength_low <= 0x206u )
  {
    v7 = NameLength_low;
  }
  memmove(v42, Name, v7);
  v40[0] = (void *)0xFFFFFFFF00000000LL;
  v8 = 0;
  v9 = v42;
  v10 = 1;
  do
  {
    if ( v8 >= 4 )
    {
      break;
    }
    v11 = (_WORD *)xwcschr((unsigned __int64)v9, 44);
    if ( v11 )
    {
      *v11 = 0;
    }
    v13 = xwtol(v12);
    *((_DWORD *)v40 + v14) = v13;
    v9 = (_BYTE *)(v15 + 2);
    v8 = v14 + 1;
  }
  while ( v15 );
  v16 = (int)v40[0];
  if ( !LODWORD(v40[0]) || (v17 = HIDWORD(v40[0]), HIDWORD(v40[0]) == -1) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 1028;
    if ( Handle )
    {
      ZwClose(Handle);
    }
    return 3221225473LL;
  }
  else
  {
    if ( Handle )
    {
      ZwClose(Handle);
    }
    Handle = 0LL;
    v18 = DxgkOpenRegistrySubkey(&Handle, 0x20019u, a2, &v38);
    v19 = v18;
    if ( v18 >= 0 )
    {
      wcscpy(SourceString, L"ModeX");
      DestinationString = 0LL;
      RtlInitUnicodeString(&DestinationString, SourceString);
      v20 = (char *)this + 176;
      while ( v10 < 9u )
      {
        v40[0] = 0LL;
        SourceString[4] = v10 + 48;
        v21 = DxgkRetrieveValueFromRegistry(Handle, &DestinationString, v40);
        v25 = v21;
        if ( v21 >= 0 )
        {
          v34 = 0;
          v35 = 0;
          v36 = 0;
          v37 = 0;
          if ( !ParseFreqRangeValue((_DWORD *)v40[0], &v34, &v35, &v36, &v37) )
          {
            WdLogSingleEntry1(2LL, v10);
            WdLogGlobalForLineNumber = 1084;
            wistd::unique_ptr<_KEY_VALUE_PARTIAL_INFORMATION,DxgMonitor::byte_array_deleter<_KEY_VALUE_PARTIAL_INFORMATION>>::reset(
              v40,
              0LL);
            v19 = -1073741823;
            goto LABEL_30;
          }
          v28 = (char *)operator new(0x40uLL, 0x4D677844u, POOL_FLAG_PAGED);
          v29 = v28;
          if ( !v28 )
          {
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 1098;
            wistd::unique_ptr<_KEY_VALUE_PARTIAL_INFORMATION,DxgMonitor::byte_array_deleter<_KEY_VALUE_PARTIAL_INFORMATION>>::reset(
              v40,
              0LL);
            v19 = -1073741801;
            goto LABEL_30;
          }
          *((_DWORD *)v28 + 1) = v34;
          *((_DWORD *)v28 + 3) = v35;
          *((_DWORD *)v28 + 5) = v36;
          *(_DWORD *)v28 = 4;
          *((_DWORD *)v28 + 9) = 1;
          *((_DWORD *)v28 + 10) = v16;
          *((_DWORD *)v28 + 11) = v17;
          *((_DWORD *)v28 + 2) = 1;
          *((_DWORD *)v28 + 4) = 1;
          *((_DWORD *)v28 + 6) = 1;
          *((_DWORD *)v28 + 7) = v37;
          *((_DWORD *)v28 + 8) = 1;
          valid = IsValidFrequencyRange((const struct _D3DKMDT_MONITOR_FREQUENCY_RANGE *)v28);
          if ( valid < 0 )
          {
            WdLogSingleEntry1(3LL, valid);
            WdLogGlobalForLineNumber = 1131;
            DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v29);
          }
          else
          {
            v31 = (char **)*((_QWORD *)this + 23);
            if ( *v31 != v20 )
            {
              __fastfail(3u);
            }
            *((_QWORD *)v29 + 7) = v31;
            *((_QWORD *)v29 + 6) = v20;
            *v31 = v29 + 48;
            *((_QWORD *)this + 23) = v29 + 48;
            *((_QWORD *)this + 21) = _mm_add_epi32(
                                       _mm_loadl_epi64((const __m128i *)((char *)this + 168)),
                                       (__m128i)_xmm).m128i_u64[0];
          }
          wistd::unique_ptr<_KEY_VALUE_PARTIAL_INFORMATION,DxgMonitor::byte_array_deleter<_KEY_VALUE_PARTIAL_INFORMATION>>::reset(
            v40,
            0LL);
        }
        else
        {
          v26 = WdLogNewEntry5_WdTrace(v23, v22, v24);
          *(_QWORD *)(v26 + 24) = v10;
          v27 = v40[0];
          *(_QWORD *)(v26 + 32) = v25;
          WdLogGlobalForLineNumber = 1066;
          if ( v27 )
          {
            DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v27);
          }
        }
        ++v10;
      }
      if ( Handle )
      {
        ZwClose(Handle);
      }
      return 0LL;
    }
    else
    {
      WdLogSingleEntry1(2LL, v18);
      WdLogGlobalForLineNumber = 1037;
LABEL_30:
      wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&Handle);
      return v19;
    }
  }
}
