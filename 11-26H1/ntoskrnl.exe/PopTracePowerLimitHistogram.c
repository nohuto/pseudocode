/*
 * XREFs of PopTracePowerLimitHistogram
 * Callers:
 *     PopFreePowerLimitRequest
 *     PopPowerLimitSxTransition
 *     PopPowerLimitTelemetryWorker
 *     PopThermalSxEntry
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoGetDeviceAttachmentBaseRefWithTag
 *     ObfDereferenceObjectWithTag
 *     PoStoreDiagnosticContext
 *     RtlIsZeroMemory
 */

void __fastcall PopTracePowerLimitHistogram(__int64 a1)
{
  _QWORD *DeviceAttachmentBaseRefWithTag; // rax
  void *v3; // r14
  unsigned __int64 *v4; // rbx
  __int64 v5; // r13
  unsigned __int64 *Pool2; // rax
  int v7; // eax
  __int64 v8; // r9
  unsigned int v9; // esi
  const WCHAR *i; // r12
  __int64 v11; // r8
  __int64 v12; // rcx
  BOOLEAN IsZeroMemory; // al
  __int64 v14; // rcx
  const GUID *v15; // r9
  char v16; // [rsp+30h] [rbp-D0h] BYREF
  SIZE_T NumberOfBytes; // [rsp+38h] [rbp-C8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v18; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD *v19; // [rsp+60h] [rbp-A0h]
  __int64 v20; // [rsp+68h] [rbp-98h]
  __int64 v21; // [rsp+70h] [rbp-90h]
  _DWORD v22[2]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v23[16]; // [rsp+80h] [rbp-80h] BYREF
  char *v24; // [rsp+90h] [rbp-70h]
  __int64 v25; // [rsp+98h] [rbp-68h]
  SIZE_T *p_NumberOfBytes; // [rsp+A0h] [rbp-60h]
  __int64 v27; // [rsp+A8h] [rbp-58h]
  _OWORD *v28; // [rsp+B0h] [rbp-50h]
  __int64 v29; // [rsp+B8h] [rbp-48h]
  _OWORD Buffer[3]; // [rsp+C0h] [rbp-40h] BYREF

  NumberOfBytes = 0LL;
  DeviceAttachmentBaseRefWithTag = IoGetDeviceAttachmentBaseRefWithTag(
                                     *(_QWORD **)(*(_QWORD *)(a1 + 64) + 56LL),
                                     'gDoP');
  v3 = DeviceAttachmentBaseRefWithTag;
  if ( DeviceAttachmentBaseRefWithTag )
  {
    v4 = 0LL;
    v5 = *(_QWORD *)(DeviceAttachmentBaseRefWithTag[39] + 40LL);
    if ( v5 )
    {
      if ( (unsigned int)PoStoreDiagnosticContext(*(_QWORD *)(a1 + 24), 0LL, &NumberOfBytes) == -1073741789 )
      {
        Pool2 = (unsigned __int64 *)ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'PEVT');
        v4 = Pool2;
        if ( Pool2 )
        {
          v7 = PoStoreDiagnosticContext(*(_QWORD *)(a1 + 24), Pool2, &NumberOfBytes);
          v8 = 0LL;
          if ( v7 >= 0 )
          {
            v9 = 0;
            for ( i = (const WCHAR *)((char *)v4 + v4[2]); v9 < *(_DWORD *)(a1 + 32); ++v9 )
            {
              memset(Buffer, 0, sizeof(Buffer));
              v11 = *(_QWORD *)(a1 + 56) + 104LL * v9;
              v12 = v8;
              do
              {
                *((_DWORD *)Buffer + v12) = *(_QWORD *)(v11 + 8 * v12 + 8) / 0x989680uLL;
                *(_QWORD *)(v11 + 8 * v12++ + 8) = v8;
              }
              while ( v12 != 12 );
              IsZeroMemory = RtlIsZeroMemory(Buffer, 0x30uLL);
              v8 = 0LL;
              if ( !IsZeroMemory
                && (unsigned int)dword_140E075F8 > 5
                && tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL) )
              {
                v20 = 2LL;
                v19 = v22;
                v21 = *(_QWORD *)(v5 + 136);
                v22[0] = *(unsigned __int16 *)(v5 + 128);
                v22[1] = v8;
                tlgCreate1Sz_wchar_t((__int64)v23, i);
                v14 = *(_QWORD *)(a1 + 40);
                v16 = *(_BYTE *)(v14 + 16LL * v9);
                v24 = &v16;
                v25 = 1LL;
                LODWORD(NumberOfBytes) = *(_DWORD *)(v14 + 16LL * v9 + 4);
                p_NumberOfBytes = &NumberOfBytes;
                v28 = Buffer;
                v27 = 4LL;
                v29 = 48LL;
                tlgWriteTransfer_EtwWriteTransfer(
                  (__int64)&dword_140E075F8,
                  (unsigned __int8 *)byte_14004D649,
                  0LL,
                  v15,
                  8u,
                  &v18);
                v8 = 0LL;
              }
            }
          }
        }
      }
    }
    ObfDereferenceObjectWithTag(v3, 'gDoP');
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 'PEVT');
    }
  }
}
