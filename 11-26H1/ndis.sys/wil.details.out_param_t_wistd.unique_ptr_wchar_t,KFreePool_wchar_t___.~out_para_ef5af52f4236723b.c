/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@_WU?$KFreePool@_W@@@wistd@@@details@wil@@QEAA@XZ
 * Callers:
 *     ?ndisAddDevice@@_Y2PAGENPNP@@AJPEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAPEAX@Z
 *     ?ndisCreateAdapterInstanceName@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAPEAU_UNICODE_STRING@@1@Z
 * Callees:
 *     ?reset@?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@QEAAXPEAU_UNICODE_STRING@@@Z
 */

void __fastcall wil::details::out_param_t<wistd::unique_ptr<wchar_t,KFreePool<wchar_t>>>::~out_param_t<wistd::unique_ptr<wchar_t,KFreePool<wchar_t>>>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    wistd::unique_ptr<_UNICODE_STRING,KFreePool<_UNICODE_STRING>>::reset(*(void ***)a1, *(void **)(a1 + 8));
  }
}
