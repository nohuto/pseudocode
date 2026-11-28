/*
 * XREFs of ?InternalResumeRT@CSearchHistoryStoreEntryTask@@UEAAJXZ @ 0x1805305F0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800744F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CreateMruList@@YAJPEBG000AEBU_GUID@@PEAPEAX@Z @ 0x18052B378 (-CreateMruList@@YAJPEBG000AEBU_GUID@@PEAPEAX@Z.c)
 *     ?FromQueryString@CSearchHistoryString@@QEAAJPEBG0@Z @ 0x18052F164 (-FromQueryString@CSearchHistoryString@@QEAAJPEBG0@Z.c)
 *     ?GenerateStoreEntry@CSearchHistoryString@@QEAAJPEAPEAEPEAK@Z @ 0x18052F254 (-GenerateStoreEntry@CSearchHistoryString@@QEAAJPEAPEAEPEAK@Z.c)
 *     ??1CSearchHistoryString@@QEAA@XZ @ 0x18052F7E0 (--1CSearchHistoryString@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSearchHistoryStoreEntryTask::InternalResumeRT(const unsigned __int16 **this)
{
  int String; // ebx
  __int64 v3; // rcx
  __int64 v4; // r8
  HKEY v6; // [rsp+20h] [rbp-60h]
  unsigned int v7; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v8; // [rsp+34h] [rbp-4Ch] BYREF
  void *v9; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int8 *v10; // [rsp+40h] [rbp-40h] BYREF
  __int128 v11; // [rsp+48h] [rbp-38h] BYREF
  int v12; // [rsp+58h] [rbp-28h]
  _BYTE v13[16]; // [rsp+60h] [rbp-20h] BYREF

  v11 = 0LL;
  v12 = 0;
  String = CSearchHistoryString::FromQueryString((CSearchHistoryString *)&v11, this[13], this[12]);
  if ( String >= 0 )
  {
    v9 = 0LL;
    String = CreateMruList(this[13], this[9], this[10], this[11], v6, &v9);
    if ( String >= 0 )
    {
      v7 = 0;
      v10 = 0LL;
      String = CSearchHistoryString::GenerateStoreEntry((const void **)&v11, &v10, &v7);
      if ( String >= 0 )
      {
        v8 = 0;
        if ( (*(int (__fastcall **)(void *, unsigned __int8 *, _QWORD, unsigned int *))(*(_QWORD *)v9 + 48LL))(
               v9,
               v10,
               v7,
               &v8) < 0
          || (String = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v9 + 72LL))(v9, v8), String >= 0) )
        {
          String = (*(__int64 (__fastcall **)(void *, unsigned __int8 *, _QWORD, _QWORD))(*(_QWORD *)v9 + 32LL))(
                     v9,
                     v10,
                     v7,
                     0LL);
        }
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McGenEventWrite_EtwEventWriteTransfer(
            v3,
            &TypeAhead_SearchHistoryStore_Stop,
            v4,
            1u,
            (PEVENT_DATA_DESCRIPTOR)v13);
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v10);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v9);
  }
  CSearchHistoryString::~CSearchHistoryString((void **)&v11);
  return (unsigned int)String;
}
