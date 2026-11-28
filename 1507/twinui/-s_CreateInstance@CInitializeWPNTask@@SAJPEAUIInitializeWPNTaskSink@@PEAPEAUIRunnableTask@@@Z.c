/*
 * XREFs of ?s_CreateInstance@CInitializeWPNTask@@SAJPEAUIInitializeWPNTaskSink@@PEAPEAUIRunnableTask@@@Z @ 0x18034091C
 * Callers:
 *     ?EnsureValidNotificationManager@CTileNotifications@@QEAAJXZ @ 0x18033D364 (-EnsureValidNotificationManager@CTileNotifications@@QEAAJXZ.c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C8C4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@VCInitializeWPNTask@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInitializeWPNTask@@@12@XZ @ 0x180340638 (--$Make@VCInitializeWPNTask@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCInitializeWPNTask@@@12@XZ.c)
 */

__int64 __fastcall CInitializeWPNTask::s_CreateInstance(struct IInitializeWPNTaskSink *a1, struct IRunnableTask **a2)
{
  __int64 v4; // rbx
  int v5; // esi
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  Microsoft::WRL::Details::Make<CInitializeWPNTask>(&v7);
  v4 = v7;
  if ( v7 )
  {
    v5 = CMarshaledInterface::Marshal(
           (__int64 *)(v7 + 40),
           (__int64)&GUID_053a3a8b_47c7_083c_967c_f7830ccb827f,
           (__int64)a1,
           1);
    if ( v5 >= 0 )
      v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IRunnableTask **))v4)(
             v4,
             &GUID_85788d00_6807_11d0_b810_00c04fd706ec,
             a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
