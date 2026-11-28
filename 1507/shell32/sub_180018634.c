/*
 * XREFs of sub_180018634 @ 0x180018634
 * Callers:
 *     SHELL32_CallFileCopyHooks @ 0x18001E960 (SHELL32_CallFileCopyHooks.c)
 * Callees:
 *     sub_180018828 @ 0x180018828 (sub_180018828.c)
 *     ?QueryInterface@CCopyHook@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180018B00 (-QueryInterface@CCopyHook@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CopyCallback@CCopyHook@@UEAAIPEAUHWND__@@IIPEBGK1K@Z @ 0x180018B20 (-CopyCallback@CCopyHook@@UEAAIPEAUHWND__@@IIPEBGK1K@Z.c)
 *     DPA_Destroy @ 0x18004EE00 (DPA_Destroy.c)
 *     ?Release@CDefViewSink@@UEAAKXZ @ 0x180062370 (-Release@CDefViewSink@@UEAAKXZ.c)
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180018634(
        __int64 a1,
        __int64 a2,
        HWND a3,
        unsigned int a4,
        unsigned __int16 a5,
        PCWSTR pwszSrc,
        unsigned int a7,
        PCWSTR a8,
        unsigned int a9)
{
  int *v9; // rax
  struct _DPA *v10; // rsi
  unsigned int v11; // r15d
  int v12; // r14d
  CCopyHook *Ptr; // rdi
  __int64 (__fastcall *v14)(CCopyHook *__hidden, const struct _GUID *, void **); // rbx
  int v15; // eax
  unsigned int (__fastcall *v16)(CCopyHook *__hidden, HWND, unsigned int, unsigned int, const unsigned __int16 *, unsigned int, const unsigned __int16 *, unsigned int); // rdi
  unsigned int v17; // eax
  unsigned int v18; // esi
  unsigned int (__fastcall *v19)(CDefViewSink *__hidden); // rdi
  __int64 v21; // r15
  INT_PTR v22; // r14
  PVOID v23; // rdi
  CHAR *v24; // r15
  CHAR *v27; // [rsp+50h] [rbp-B0h]
  CDefViewSink *v28; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v29; // [rsp+60h] [rbp-A0h] BYREF
  CHAR pszDst[272]; // [rsp+70h] [rbp-90h] BYREF
  CHAR v31[272]; // [rsp+180h] [rbp+80h] BYREF

  if ( g_hdpaFileCopyHooks )
  {
LABEL_4:
    v11 = a9;
    v12 = *(_DWORD *)g_hdpaFileCopyHooks;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( --v12 < 0 )
          return 6LL;
        Ptr = (CCopyHook *)g_pfn_DPA_GetPtr(g_hdpaFileCopyHooks, v12);
        v14 = **(__int64 (__fastcall ***)(CCopyHook *__hidden, const struct _GUID *, void **))Ptr;
        v15 = v14 == CCopyHook::QueryInterface
            ? CCopyHook::QueryInterface(Ptr, &GUID_000214fc_0000_0000_c000_000000000046, (void **)&v28)
            : v14(Ptr, &GUID_000214fc_0000_0000_c000_000000000046, (void **)&v28);
        if ( v15 < 0 )
          break;
        v16 = *(unsigned int (__fastcall **)(CCopyHook *__hidden, HWND, unsigned int, unsigned int, const unsigned __int16 *, unsigned int, const unsigned __int16 *, unsigned int))(*(_QWORD *)v28 + 24LL);
        if ( v16 == CCopyHook::CopyCallback )
          v17 = CCopyHook::CopyCallback(v28, a3, a4, a5, pwszSrc, a7, a8, v11);
        else
          v17 = v16(v28, a3, a4, a5, pwszSrc, a7, a8, v11);
        v18 = v17;
        v19 = *(unsigned int (__fastcall **)(CDefViewSink *__hidden))(*(_QWORD *)v28 + 16LL);
        if ( v19 == CDefViewSink::Release )
          CDefViewSink::Release(v28);
        else
          v19(v28);
LABEL_13:
        if ( v18 != 6 )
          return v18;
      }
      if ( (**(int (__fastcall ***)(CCopyHook *, GUID *, __int64 *))Ptr)(
             Ptr,
             &GUID_000214ef_0000_0000_c000_000000000046,
             &v29) >= 0 )
      {
        v24 = 0LL;
        v27 = 0LL;
        if ( pwszSrc )
        {
          SHUnicodeToAnsi(pwszSrc, pszDst, 260);
          v24 = pszDst;
        }
        if ( a8 )
        {
          SHUnicodeToAnsi(a8, v31, 260);
          v27 = v31;
        }
        v18 = (*(__int64 (__fastcall **)(__int64, HWND, _QWORD, _QWORD, CHAR *, unsigned int, CHAR *, unsigned int))(*(_QWORD *)v29 + 24LL))(
                v29,
                a3,
                a4,
                a5,
                v24,
                a7,
                v27,
                a9);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
        v11 = a9;
        goto LABEL_13;
      }
    }
  }
  v9 = (int *)sub_180018828();
  v10 = (struct _DPA *)v9;
  if ( v9 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&g_hdpaFileCopyHooks, (signed __int64)v9, 0LL) )
    {
      if ( *v9 > 0 )
      {
        v21 = (unsigned int)*v9;
        v22 = 0LL;
        do
        {
          v23 = g_pfn_DPA_GetPtr(v10, v22);
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)v23 + 16LL))(v23);
          ++v22;
          --v21;
        }
        while ( v21 );
      }
      DPA_Destroy(v10);
    }
    goto LABEL_4;
  }
  return 6LL;
}
