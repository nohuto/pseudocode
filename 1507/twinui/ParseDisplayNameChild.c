/*
 * XREFs of ParseDisplayNameChild @ 0x180517C44
 * Callers:
 *     ?s_InitializeListWithEntries@CSimpleAppList@@CAKPEAX@Z @ 0x18033CAD0 (-s_InitializeListWithEntries@CSimpleAppList@@CAKPEAX@Z.c)
 *     ?_CreateDelegateAppItem@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@PEAPEAUIShellItem@@@Z @ 0x1803DFBE4 (-_CreateDelegateAppItem@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@PEAPEAUIShellItem@@@Z.c)
 *     ?_GetShellItemChild@CPickerController@@AEAAJPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x18041BE2C (-_GetShellItemChild@CPickerController@@AEAAJPEAUIShellItem@@PEBGPEAPEAU2@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall ParseDisplayNameChild(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  _QWORD *v6; // r15
  __int64 result; // rax
  __int64 v8; // [rsp+68h] [rbp+10h] BYREF

  v8 = a2;
  v6 = a6;
  *a6 = 0LL;
  result = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _QWORD, __int64 *, _QWORD))(*(_QWORD *)a1 + 24LL))(
             a1,
             0LL,
             a3,
             a4,
             0LL,
             &v8,
             0LL);
  if ( (int)result >= 0 )
    *v6 = v8;
  return result;
}
