/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIVirtualDesktop@@@@AEAAXXZ @ 0x1804ECC00
 * Callers:
 *     ??0Iterator@?$ObjectArrayAdapter@UIVirtualDesktop@@@@QEAA@QEAV1@I@Z @ 0x1804ECA98 (--0Iterator@-$ObjectArrayAdapter@UIVirtualDesktop@@@@QEAA@QEAV1@I@Z.c)
 *     ?VirtualDesktopCollectionChanged@VirtualDesktopPersistence@@UEAAJPEAUIVirtualDesktopCollection@@@Z @ 0x1804ECD30 (-VirtualDesktopCollectionChanged@VirtualDesktopPersistence@@UEAAJPEAUIVirtualDesktopCollection@@.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x18006028C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall ObjectArrayAdapter<IVirtualDesktop>::Iterator::GetCurrentObject(__int64 *a1, volatile int *a2)
{
  __int64 *v2; // rbp
  __int64 result; // rax
  volatile int *v5; // rdx
  __int64 v6; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = a1 + 1;
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(a1 + 1, a2);
  result = a1[2];
  v5 = (volatile int *)*(unsigned int *)(result + 8);
  if ( *(_DWORD *)a1 < (unsigned int)v5 )
  {
    do
    {
      v6 = *(_QWORD *)a1[2];
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(v2, v5);
      result = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v6 + 32LL))(
                 v6,
                 *(unsigned int *)a1,
                 &GUID_ff72ffdd_be7e_43fc_9c03_ad81681e88e4,
                 v2);
      if ( (int)result >= 0 )
        break;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x30,
        (__int64)"Shell\\inc\\ObjectArrayAdapter.h",
        (const char *)(unsigned int)result);
      ++*(_DWORD *)a1;
      result = a1[2];
    }
    while ( *(_DWORD *)a1 < *(_DWORD *)(result + 8) );
  }
  return result;
}
