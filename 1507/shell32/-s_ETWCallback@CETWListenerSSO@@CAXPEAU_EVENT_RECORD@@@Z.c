/*
 * XREFs of ?s_ETWCallback@CETWListenerSSO@@CAXPEAU_EVENT_RECORD@@@Z @ 0x1803C5510
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     WPP_SF_ @ 0x1802009C8 (WPP_SF_.c)
 */

void __fastcall CETWListenerSSO::s_ETWCallback(PEVENT_RECORD pEvent)
{
  TRACE_EVENT_INFO *v2; // rsi
  signed int EventInformation; // eax
  bool v4; // sf
  GUID ProviderGuid; // xmm0
  int Id; // eax
  ULONG BufferSize; // [rsp+48h] [rbp-9h] BYREF
  int v8; // [rsp+50h] [rbp-1h] BYREF
  GUID v9; // [rsp+54h] [rbp+3h]
  int v10; // [rsp+64h] [rbp+13h]
  PEVENT_RECORD v11; // [rsp+68h] [rbp+17h]
  BYTE pBuffer[8]; // [rsp+70h] [rbp+1Fh] BYREF
  PROPERTY_DATA_DESCRIPTOR pPropertyData; // [rsp+78h] [rbp+27h] BYREF
  __int64 v14; // [rsp+88h] [rbp+37h] BYREF
  int v15; // [rsp+90h] [rbp+3Fh]

  BufferSize = 0;
  if ( TdhGetEventInformation(pEvent, 0, 0LL, 0LL, &BufferSize) == 122 )
  {
    v2 = (TRACE_EVENT_INFO *)operator new((DirectUI *)BufferSize, (const struct std::nothrow_t *)&std::nothrow);
    if ( v2 )
    {
      EventInformation = TdhGetEventInformation(pEvent, 0, 0LL, v2, &BufferSize);
      v4 = EventInformation < 0;
      if ( EventInformation > 0 )
        v4 = 1;
      if ( !v4 )
      {
        memset_0(&v8, 0, 0x20uLL);
        ProviderGuid = v2->ProviderGuid;
        v8 = -1;
        v11 = pEvent;
        v9 = ProviderGuid;
        if ( (*((_QWORD *)pEvent + 6) & 0x8000000000000LL) != 0 )
        {
          pPropertyData.ArrayIndex = -1;
          v15 = *(_DWORD *)L"D";
          *(_DWORD *)pBuffer = 0;
          pPropertyData.PropertyName = (ULONGLONG)&v14;
          v14 = *(_QWORD *)L"SqmID";
          if ( TdhGetProperty(pEvent, 0, 0LL, 1u, &pPropertyData, 4u, pBuffer)
            && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
          {
            WPP_SF_(
              *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
              0xAu,
              (__int64)&WPP_d0a076f7ef2b50c0aaf8c662a1286dfe_Traceguids);
          }
          Id = *(_DWORD *)pBuffer;
          v8 = 1;
        }
        else
        {
          Id = v2->EventDescriptor.Id;
          v8 = 0;
        }
        v10 = Id;
        if ( *(_QWORD *)&g_spProcessEvent.Data1 )
          (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)&g_spProcessEvent.Data1 + 24LL))(
            *(_QWORD *)&g_spProcessEvent.Data1,
            &v8);
      }
      CZeroInitNew::operator delete(v2);
    }
  }
}
