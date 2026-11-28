/*
 * XREFs of ?_CalcSizeForFile@CBackPropSheetPage@@AEAAJPEBGPEBU_WIN32_FIND_DATAW@@PEAK@Z @ 0x18050F37C
 * Callers:
 *     ?_CalcSizeFromDir@CBackPropSheetPage@@AEAAJPEBGPEAKH@Z @ 0x1801D6054 (-_CalcSizeFromDir@CBackPropSheetPage@@AEAAJPEBGPEAKH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_GetMRUObject@CBackPropSheetPage@@AEAAJPEAPEAUIMruDataList@@@Z @ 0x18050F848 (-_GetMRUObject@CBackPropSheetPage@@AEAAJPEAPEAUIMruDataList@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBackPropSheetPage::_CalcSizeForFile(
        CBackPropSheetPage *this,
        unsigned __int16 *a2,
        const struct _WIN32_FIND_DATAW *a3,
        unsigned int *a4)
{
  _QWORD *v4; // rsi
  HRESULT Instance; // ebx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v13; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v14; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C0h] BYREF
  int v16; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v17[260]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+258h] [rbp+158h]
  FILETIME FileTime1; // [rsp+260h] [rbp+160h] BYREF

  v4 = (_QWORD *)((char *)this + 5552);
  if ( *((_QWORD *)this + 694)
    || (Instance = CBackPropSheetPage::_GetMRUObject(this, (struct IMruDataList **)this + 694), Instance >= 0) )
  {
    memset_0(v17, 0, 0x218uLL);
    v14 = 0;
    StringCchCopyW(v17, 0x104uLL, a2);
    if ( (*(int (__fastcall **)(_QWORD, unsigned __int16 *, __int64, unsigned int *))(*(_QWORD *)*v4 + 48LL))(
           *v4,
           v17,
           536LL,
           &v14) >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int16 *, __int64))(*(_QWORD *)*v4 + 56LL))(
                   *v4,
                   v14,
                   v17,
                   536LL);
      if ( Instance >= 0 )
      {
        if ( !CompareFileTime(&FileTime1, &a3->ftLastWriteTime) )
        {
          ++*a4;
          return (unsigned int)Instance;
        }
        (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v4 + 72LL))(*v4, v14);
      }
    }
    ++*a4;
    if ( *((_QWORD *)this + 695)
      || (Instance = CoCreateInstance(
                       &CLSID_ShellImageDataFactory,
                       0LL,
                       1u,
                       &GUID_9be8ed5c_edab_4d75_90f3_bd5bdbb21c82,
                       (LPVOID *)this + 695),
          Instance >= 0) )
    {
      v10 = *((_QWORD *)this + 695);
      v13 = 0LL;
      Instance = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, __int64 *))(*(_QWORD *)v10 + 32LL))(
                   v10,
                   a2,
                   &v13);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v13 + 24LL))(
                     v13,
                     0LL,
                     0LL,
                     0LL);
        if ( Instance >= 0 )
        {
          v15 = 0LL;
          Instance = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 144LL))(v13, &v15);
          if ( Instance >= 0 && (_DWORD)v15 && HIDWORD(v15) )
          {
            v16 = 0;
            StringCchCopyW(v17, 0x104uLL, a2);
            v11 = *v4;
            FileTime1 = a3->ftLastWriteTime;
            v18 = v15;
            Instance = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, __int64, int *))(*(_QWORD *)v11 + 32LL))(
                         v11,
                         v17,
                         536LL,
                         &v16);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
  }
  return (unsigned int)Instance;
}
