/*
 * XREFs of ?Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z @ 0x18037246C
 * Callers:
 *     ?_AddFolderLinksToCommands@CLauncherTipContextMenu@@AEAAJPEAUIShellItem2@@@Z @ 0x180373400 (-_AddFolderLinksToCommands@CLauncherTipContextMenu@@AEAAJPEAUIShellItem2@@@Z.c)
 *     ?_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AEAAJXZ @ 0x1803740A4 (-_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AEAAJXZ.c)
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x1805415E8 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z @ 0x1802C52E8 (--$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z.c)
 */

char __fastcall CShallowContainerIterator::Next(CShallowContainerIterator *this, struct IShellItem2 **a2)
{
  char v2; // si
  __int64 *v5; // r15
  int v6; // eax
  int v7; // eax
  LPBC v8; // rdi
  __int64 v9; // rdi
  int v10; // ebp
  LPBC v12; // [rsp+70h] [rbp+8h] BYREF
  __int64 v13; // [rsp+78h] [rbp+10h] BYREF
  struct IShellItem2 *v14; // [rsp+80h] [rbp+18h] BYREF

  v2 = 0;
  *a2 = 0LL;
  if ( !*(_DWORD *)this )
  {
    v5 = (__int64 *)((char *)this + 16);
    if ( !*((_QWORD *)this + 2) )
    {
      if ( *((_QWORD *)this + 1) )
      {
        v6 = _CreatePropertyBagBindCtx<unsigned long>((__int64)this, a2, *((_DWORD *)this + 6), &v12);
        *(_DWORD *)this = v6;
        if ( v6 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(_QWORD, LPBC, const GUID *, GUID *, __int64 *))(**((_QWORD **)this + 1) + 24LL))(
                 *((_QWORD *)this + 1),
                 v12,
                 &BHID_EnumItems,
                 &GUID_70629033_e363_4a28_a567_0db78006e6d7,
                 v5);
          v8 = v12;
          *(_DWORD *)this = v7;
          ((void (__fastcall *)(LPBC))v8->Release)(v8);
        }
      }
      else
      {
        *(_DWORD *)this = 1;
      }
    }
    if ( !*(_DWORD *)this )
    {
      v9 = *v5;
      v14 = 0LL;
      v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, LPBC *))(*(_QWORD *)v9 + 24LL))(v9, 1LL, &v13, &v12);
      if ( !v10 )
      {
        v10 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IShellItem2 **))v13)(
                v13,
                &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                &v14);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      *(_DWORD *)this = v10;
      if ( !v10 )
      {
        v2 = 1;
        *a2 = v14;
      }
    }
  }
  return v2;
}
