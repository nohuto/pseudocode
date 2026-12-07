/*
 * XREFs of ?DuplicateUnicodeString@Rtl@@YA?AV?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@AEBU_UNICODE_STRING@@K@Z
 * Callers:
 *     ?ndisCreateAdapterInstanceName@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAPEAU_UNICODE_STRING@@1@Z
 *     ?RegisterModule@KLoader@@QEAAJPEAU_DRIVER_OBJECT@@PEBU_UNICODE_STRING@@PEAXPEBU_KLOADER_MODULE_CHARACTERISTICS@@@Z
 *     ndisMiniportQueryInterfaceProperty
 * Callees:
 *     ??$?0$00X@?$unique_ptr@_WU?$KFreePool@_W@@@wistd@@QEAA@$$T@Z
 *     ??$MakeSizedPoolPtr@U_UNICODE_STRING@@@@YA?AV?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@K_K@Z
 *     ??0?$unique_ptr@U_NDIS_PM_WOL_PATTERN@@U?$KFreePool@U_NDIS_PM_WOL_PATTERN@@@@@wistd@@QEAA@$$QEAV01@@Z
 *     ?reset@?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@QEAAXPEAU_UNICODE_STRING@@@Z
 *     memmove
 */

_QWORD *__fastcall Rtl::DuplicateUnicodeString(_QWORD *a1, const void **a2, unsigned int a3)
{
  unsigned __int64 v3; // rax
  __int64 v4; // r9
  SIZE_T v7; // r8
  _QWORD *v8; // rcx
  _QWORD *v10; // [rsp+38h] [rbp+10h] BYREF

  v3 = *((unsigned __int16 *)a2 + 1);
  v4 = a3;
  v7 = v3 + 16;
  if ( v3 + 16 < v3 )
  {
    wistd::unique_ptr<wchar_t,KFreePool<wchar_t>>::unique_ptr<wchar_t,KFreePool<wchar_t>>(a1, a2, v7, v4);
  }
  else
  {
    MakeSizedPoolPtr<_UNICODE_STRING>(&v10, v4, v7);
    v8 = v10;
    if ( v10 )
    {
      v10[1] = v10 + 2;
      *(_WORD *)v8 = *(_WORD *)a2;
      *((_WORD *)v8 + 1) = *((_WORD *)a2 + 1);
      memmove((void *)v8[1], a2[1], *(unsigned __int16 *)a2);
      wistd::unique_ptr<_NDIS_PM_WOL_PATTERN,KFreePool<_NDIS_PM_WOL_PATTERN>>::unique_ptr<_NDIS_PM_WOL_PATTERN,KFreePool<_NDIS_PM_WOL_PATTERN>>(
        a1,
        (__int64 *)&v10);
    }
    else
    {
      wistd::unique_ptr<wchar_t,KFreePool<wchar_t>>::unique_ptr<wchar_t,KFreePool<wchar_t>>(a1);
    }
    wistd::unique_ptr<_UNICODE_STRING,KFreePool<_UNICODE_STRING>>::reset((void **)&v10, 0LL);
  }
  return a1;
}
