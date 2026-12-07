/*
 * XREFs of ?FindBlockListStrings@@YAJPEAGIIPEBGW4_QAI_DRIVERVERSION@@PEAIPEAU_UNICODE_STRING@@@Z
 * Callers:
 *     ?CheckKernelBlockList@@YAJPEAU_FDO_CONTEXT@@IIPEBGW4_QAI_DRIVERVERSION@@@Z
 *     ?CheckRuntimeBlockList@@YAJPEAU_FDO_CONTEXT@@IIPEBGW4_QAI_DRIVERVERSION@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@G@@U1@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@G@@34@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@G@@U1@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@G@@343@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?CompareMultiString@@YAEPEAGU_UNICODE_STRING@@@Z
 *     ?ParseAndCompareBlockListCondition@@YAJPEBGII0W4_QAI_DRIVERVERSION@@PEAE@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     DxgkRetrieveStringFromRegistry
 */

__int64 __fastcall FindBlockListStrings(
        PCWSTR SourceString,
        unsigned int a2,
        unsigned int a3,
        unsigned __int16 *a4,
        enum _QAI_DRIVERVERSION a5,
        unsigned int *a6,
        struct _UNICODE_STRING *a7)
{
  ULONG v7; // r14d
  int v9; // edi
  int v10; // ebx
  char *v11; // rax
  _DWORD *v12; // rsi
  const unsigned __int16 *v13; // r15
  ULONG v14; // eax
  struct _UNICODE_STRING *v15; // rbx
  unsigned __int16 *v16; // r9
  unsigned int v17; // r8d
  unsigned int v18; // edx
  unsigned __int64 v19; // rcx
  struct _UNICODE_STRING *v20; // r8
  __int64 v21; // rbx
  unsigned __int8 v22; // al
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  BOOL v26; // eax
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  unsigned __int8 v30; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int8 v31; // [rsp+51h] [rbp-AFh]
  unsigned int v32; // [rsp+54h] [rbp-ACh]
  unsigned int v33; // [rsp+58h] [rbp-A8h]
  enum _QAI_DRIVERVERSION v34; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int v35; // [rsp+60h] [rbp-A0h] BYREF
  enum _QAI_DRIVERVERSION v36; // [rsp+64h] [rbp-9Ch] BYREF
  ULONG ResultLength; // [rsp+68h] [rbp-98h] BYREF
  struct _UNICODE_STRING *v38; // [rsp+70h] [rbp-90h]
  HANDLE KeyHandle; // [rsp+78h] [rbp-88h] BYREF
  struct _UNICODE_STRING v40; // [rsp+80h] [rbp-80h] BYREF
  BOOL v41; // [rsp+90h] [rbp-70h] BYREF
  ULONG v42; // [rsp+94h] [rbp-6Ch]
  unsigned __int16 *v43; // [rsp+98h] [rbp-68h]
  unsigned __int16 *v44; // [rsp+A0h] [rbp-60h] BYREF
  UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-58h] BYREF
  UNICODE_STRING ValueName; // [rsp+B8h] [rbp-48h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C8h] [rbp-38h] BYREF
  _OWORD KeyInformation[2]; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v49; // [rsp+118h] [rbp+18h]

  v33 = a2;
  v43 = a4;
  v32 = a3;
  v38 = a7;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  v7 = 0;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  KeyHandle = 0LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) < 0 )
  {
    return 0LL;
  }
  ResultLength = 0;
  memset(KeyInformation, 0, sizeof(KeyInformation));
  v49 = 0LL;
  v9 = ZwQueryKey(KeyHandle, KeyFullInformation, KeyInformation, 0x30u, &ResultLength);
  if ( v9 >= 0 )
  {
    if ( (_DWORD)v49 )
    {
      v10 = DWORD1(v49) + 18;
      v11 = (char *)operator new[]((unsigned int)(DWORD1(v49) + 18), 0x4B677844u, POOL_FLAG_PAGED);
      v12 = v11;
      if ( v11 )
      {
        if ( (_DWORD)v49 )
        {
          v13 = (const unsigned __int16 *)(v11 + 12);
          v14 = v10 - 2;
          v15 = v38;
          v42 = v14;
          do
          {
            v9 = ZwEnumerateValueKey(KeyHandle, v7, KeyValueBasicInformation, v12, v14, &ResultLength);
            if ( v9 >= 0 && v12[1] == 7 )
            {
              v16 = v43;
              v17 = v32;
              v18 = v33;
              v19 = (unsigned __int64)(unsigned int)v12[2] >> 1;
              v30 = 0;
              *((_WORD *)v12 + v19 + 6) = 0;
              v9 = ParseAndCompareBlockListCondition(v13, v18, v17, v16, a5, &v30);
              if ( v9 >= 0 )
              {
                if ( v30 )
                {
                  ValueName = 0LL;
                  RtlInitUnicodeString(&ValueName, v13);
                  if ( *a6 < 0x14 )
                  {
                    v9 = DxgkRetrieveStringFromRegistry(KeyHandle, &ValueName, (__int64)&v15[*a6]);
                    if ( v9 >= 0 )
                    {
                      v20 = v38;
                      v38[*a6].Buffer[((unsigned __int64)v38[*a6].Length >> 1) - 1] = 0;
                      v21 = *a6;
                      v40 = v20[*a6];
                      v31 = CompareMultiString((char *)L"GPU_P_ALL", &v40);
                      v40 = v38[v21];
                      v30 = CompareMultiString((char *)L"GPU_PV_ALL", &v40);
                      v40 = v38[v21];
                      v22 = CompareMultiString((char *)L"GPU_PV_HIGH_SECURITY", &v40);
                      if ( (v30 || v22)
                        && (unsigned int)dword_140168660 > 5
                        && tlgKeywordOn((__int64)&dword_140168660, 0x400000000200LL) )
                      {
                        v26 = (_BYTE)v24 && !(_BYTE)v25;
                        v41 = v26;
                        *(_QWORD *)&v40.Length = v43;
                        v35 = v32;
                        v36 = v33;
                        v44 = (unsigned __int16 *)v13;
                        v34 = a5;
                        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
                          v23,
                          byte_140148421,
                          v24,
                          v25,
                          (__int64)&v36,
                          (__int64)&v35,
                          (void **)&v40,
                          (__int64)&v34,
                          (void **)&v44,
                          (__int64)&v41);
                      }
                      if ( v31
                        && (unsigned int)dword_140168660 > 5
                        && tlgKeywordOn((__int64)&dword_140168660, 0x400000001000LL) )
                      {
                        v44 = v43;
                        v35 = v32;
                        v34 = v33;
                        *(_QWORD *)&v40.Length = v13;
                        v36 = a5;
                        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
                          v27,
                          byte_1401484A2,
                          v28,
                          v29,
                          (__int64)&v34,
                          (__int64)&v35,
                          (void **)&v44,
                          (__int64)&v36,
                          (void **)&v40);
                      }
                      ++*a6;
                      v15 = v38;
                    }
                  }
                }
              }
            }
            v14 = v42;
            ++v7;
          }
          while ( v7 < (unsigned int)v49 );
        }
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v12);
      }
    }
  }
  ZwClose(KeyHandle);
  return (unsigned int)v9;
}
