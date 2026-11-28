/*
 * XREFs of ?ReceiveSetting@ISettingReceiver@Diagnostics@Microsoft@@UEAA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K0AEBVCProperty@23@_N@Z @ 0x180005620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::ISettingReceiver::ReceiveSetting(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char result; // al

  if ( *(_QWORD *)(a2 + 24) >= 8uLL )
    operator delete(*(void **)a2);
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_WORD *)a2 = 0;
  if ( *(_QWORD *)(a4 + 24) >= 8uLL )
    operator delete(*(void **)a4);
  *(_QWORD *)(a4 + 16) = 0LL;
  result = 0;
  *(_QWORD *)(a4 + 24) = 7LL;
  *(_WORD *)a4 = 0;
  return result;
}
