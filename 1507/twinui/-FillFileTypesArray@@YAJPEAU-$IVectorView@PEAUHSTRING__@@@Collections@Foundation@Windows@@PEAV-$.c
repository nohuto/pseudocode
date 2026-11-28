/*
 * XREFs of ?FillFileTypesArray@@YAJPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x180424400
 * Callers:
 *     ?_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z @ 0x18041B4FC (-_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z.c)
 *     ?v_GetAppExtensionListCondition@CFilePickerController@@EEAAJW4EXTENSIONLIST_PINNED_OPTION@@PEAPEAUICondition@@@Z @ 0x18042E0C0 (-v_GetAppExtensionListCondition@CFilePickerController@@EEAAJW4EXTENSIONLIST_PINNED_OPTION@@PEAPE.c)
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??8Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x1804012A0 (--8Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x1804142F4 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     ??$?0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z @ 0x180421D44 (--$-0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z.c)
 *     ?_AddFileTypeToArray@@YAJPEBGPEAV?$CDPACoTaskMem@G@@@Z @ 0x18042CBF0 (-_AddFileTypeToArray@@YAJPEBGPEAV-$CDPACoTaskMem@G@@@Z.c)
 *     DPA_Create @ 0x180536E50 (DPA_Create.c)
 *     DPA_DeleteAllPtrs @ 0x180536EB0 (DPA_DeleteAllPtrs.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FillFileTypesArray(__int64 a1, struct _DPA **a2)
{
  unsigned int v4; // ecx
  int v5; // ebx
  HDPA v6; // rax
  unsigned int v7; // esi
  const unsigned __int16 *v8; // rdx
  HSTRING *v9; // rax
  PCWSTR StringRawBuffer; // rax
  unsigned int v12; // [rsp+20h] [rbp-40h] BYREF
  HSTRING string[2]; // [rsp+28h] [rbp-38h] BYREF
  HSTRING v14; // [rsp+38h] [rbp-28h] BYREF

  string[1] = (HSTRING)-2LL;
  CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(a2);
  v4 = 0;
  v12 = 0;
  if ( a1 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 56LL))(a1, &v12);
    v4 = v12;
  }
  else
  {
    v5 = 0;
  }
  if ( v5 >= 0 && v4 )
  {
    v6 = g_pfn_DPA_Create(v4 + 1);
    *a2 = v6;
    if ( v6 )
    {
      v5 = _AddFileTypeToArray(L"*", a2);
      v7 = 0;
      if ( v12 )
      {
        while ( v5 >= 0 )
        {
          string[0] = 0LL;
          v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)a1 + 48LL))(a1, v7, string);
          if ( v5 >= 0 )
          {
            v9 = Windows::Internal::StringReference::StringReference(&v14, (const unsigned __int16 (*)[2])v8);
            if ( Windows::Internal::operator==(string, v9) )
            {
              if ( *a2 )
                g_pfn_DPA_DeleteAllPtrs(*a2);
              Windows::Internal::String::~String(string);
              return (unsigned int)v5;
            }
            StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
            v5 = _AddFileTypeToArray(StringRawBuffer, a2);
          }
          Windows::Internal::String::~String(string);
          if ( ++v7 >= v12 )
            return (unsigned int)v5;
        }
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v5;
}
