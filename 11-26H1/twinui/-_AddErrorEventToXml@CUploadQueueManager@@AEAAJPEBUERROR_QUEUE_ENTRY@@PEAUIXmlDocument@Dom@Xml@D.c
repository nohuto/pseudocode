/*
 * XREFs of ?_AddErrorEventToXml@CUploadQueueManager@@AEAAJPEBUERROR_QUEUE_ENTRY@@PEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x180197608
 * Callers:
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x180197C48 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SerializeError@CJsonSerializer@@QEAAJ_K0PEBGJ11PEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z @ 0x180191844 (-SerializeError@CJsonSerializer@@QEAAJ_K0PEBGJ11PEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z.c)
 *     ?SerializeTemplateError@CJsonSerializer@@QEAAJ_K0PEBGJ11PEAPEAG@Z @ 0x180192D48 (-SerializeTemplateError@CJsonSerializer@@QEAAJ_K0PEBGJ11PEAPEAG@Z.c)
 *     ?GetUnixTimestamp@LoggerHelpers@@YA_KXZ @ 0x180196118 (-GetUnixTimestamp@LoggerHelpers@@YA_KXZ.c)
 *     ?ULONGLONGToPWSTR@LoggerHelpers@@YAJ_KPEAPEAG@Z @ 0x180196334 (-ULONGLONGToPWSTR@LoggerHelpers@@YAJ_KPEAPEAG@Z.c)
 *     McTemplateU0zzz_EventWriteTransfer @ 0x180198BE4 (McTemplateU0zzz_EventWriteTransfer.c)
 *     ?AddEvent@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4XLSEventType@1@@Z @ 0x180199624 (-AddEvent@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4XLSEventType@1@@Z.c)
 */

__int64 __fastcall CUploadQueueManager::_AddErrorEventToXml(
        CJsonSerializer **this,
        const struct ERROR_QUEUE_ENTRY *a2,
        struct Windows::Data::Xml::Dom::IXmlDocument *a3)
{
  unsigned __int64 UnixTimestamp; // rax
  bool v7; // zf
  CJsonSerializer *v8; // rbx
  LoggerHelpers *v9; // r14
  const unsigned __int16 *v10; // r9
  __int64 v11; // r8
  int v12; // eax
  const unsigned __int16 *v13; // r9
  __int64 v14; // r8
  int v15; // ebx
  unsigned __int16 **v16; // r8
  unsigned __int16 *v17; // rsi
  int v18; // edx
  int v19; // ecx
  int v21; // [rsp+20h] [rbp-60h]
  int v22; // [rsp+20h] [rbp-60h]
  unsigned __int16 *v23; // [rsp+28h] [rbp-58h]
  unsigned __int16 *v24; // [rsp+28h] [rbp-58h]
  unsigned __int16 *v25; // [rsp+30h] [rbp-50h]
  unsigned __int16 *v26; // [rsp+30h] [rbp-50h]
  unsigned __int16 **v27; // [rsp+38h] [rbp-48h]
  unsigned __int16 *v28; // [rsp+50h] [rbp-30h] BYREF
  __int64 v29; // [rsp+58h] [rbp-28h]
  __int64 v30; // [rsp+60h] [rbp-20h]
  unsigned __int64 v31; // [rsp+68h] [rbp-18h] BYREF
  __int64 v32; // [rsp+70h] [rbp-10h]
  __int64 v33; // [rsp+78h] [rbp-8h]

  UnixTimestamp = LoggerHelpers::GetUnixTimestamp((LoggerHelpers *)this);
  v7 = *((_DWORD *)a2 + 27) == 4;
  v8 = this[22];
  v9 = (LoggerHelpers *)UnixTimestamp;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  if ( v7 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
    v10 = (const unsigned __int16 *)*((_QWORD *)a2 + 7);
    v11 = (__int64)v9 - *((_QWORD *)a2 + 6);
    v25 = (unsigned __int16 *)*((_QWORD *)a2 + 3);
    v23 = (unsigned __int16 *)*((_QWORD *)a2 + 10);
    v21 = *((_DWORD *)a2 + 26);
    v29 = -1LL;
    v30 = -1LL;
    v12 = CJsonSerializer::SerializeTemplateError(v8, (__int64)v9, v11, v10, v21, v23, v25, &v28);
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
    v13 = (const unsigned __int16 *)*((_QWORD *)a2 + 7);
    v14 = (__int64)v9 - *((_QWORD *)a2 + 6);
    v27 = (unsigned __int16 **)*((_QWORD *)a2 + 14);
    v26 = (unsigned __int16 *)*((_QWORD *)a2 + 3);
    v24 = (unsigned __int16 *)*((_QWORD *)a2 + 10);
    v22 = *((_DWORD *)a2 + 26);
    v29 = -1LL;
    v30 = -1LL;
    v12 = CJsonSerializer::SerializeError(
            v8,
            (__int64)v9,
            v14,
            v13,
            v22,
            v24,
            v26,
            (struct Windows::Data::Json::IJsonArray *)v27,
            &v28);
  }
  v15 = v12;
  if ( v12 >= 0 )
  {
    v31 = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
    v32 = -1LL;
    v33 = -1LL;
    v15 = LoggerHelpers::ULONGLONGToPWSTR(v9, &v31, v16);
    if ( v15 >= 0 )
    {
      v17 = v28;
      v15 = XMLSerializer::AddEvent(a3, *(_QWORD *)a2, v31, v28, 0);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0zzz_EventWriteTransfer(v19, v18, *(_QWORD *)a2, v31, (__int64)v17);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
  return (unsigned int)v15;
}
