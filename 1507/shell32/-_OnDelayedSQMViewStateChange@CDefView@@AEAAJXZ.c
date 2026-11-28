/*
 * XREFs of ?_OnDelayedSQMViewStateChange@CDefView@@AEAAJXZ @ 0x18007EDE0
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180083C80 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z @ 0x1800B2B68 (-IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z.c)
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x1800BB898 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ?IViewSettings_GetLogicalViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800BDC4C (-IViewSettings_GetLogicalViewMode@@YA-AW4FOLDERLOGICALVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_GetSQMFolderHash@CDefView@@AEAAKXZ @ 0x180283C70 (-_GetSQMFolderHash@CDefView@@AEAAKXZ.c)
 */

__int64 __fastcall CDefView::_OnDelayedSQMViewStateChange(CDefView *this)
{
  enum FOLDERLOGICALVIEWMODE LogicalViewMode; // eax
  __int128 v4; // xmm0
  int v5; // r9d
  int v6; // ecx
  GUID **v7; // rdx
  __int64 v8; // rax
  unsigned int SQMFolderHash; // eax
  struct IViewSettings *v10; // rcx
  unsigned int LogicalImageSize; // eax
  __int64 v12; // rcx
  int ItemCount; // eax
  int v14; // ebx
  int v15; // eax
  int v16; // ecx
  int v17; // eax
  int v18; // ecx
  int v19; // eax
  int v20; // eax
  _DWORD v21[32]; // [rsp+38h] [rbp-39h] BYREF

  if ( *((_DWORD *)this + 282) && EtwEventEnabled(Microsoft_Windows_Shell_CoreHandle, &ViewControl_SQMStream) )
  {
    LogicalViewMode = IViewSettings_GetLogicalViewMode(*((struct IViewSettings **)this + 162));
    v4 = *(_OWORD *)((char *)this + 408);
    v5 = 0;
    *((_DWORD *)this + 284) = LogicalViewMode;
    v6 = 0;
    v7 = &off_18068DBC0;
    while ( 1 )
    {
      v8 = *(_QWORD *)&(*v7)->Data1 - v4;
      if ( !v8 )
        v8 = *(_QWORD *)(*v7)->Data4 - *((_QWORD *)&v4 + 1);
      if ( !v8 )
        break;
      ++v6;
      v7 += 2;
      if ( (unsigned __int64)v6 >= 4 )
        goto LABEL_11;
    }
    v5 = *((_DWORD *)&(&off_18068DBC0)[2 * v6] + 2);
LABEL_11:
    *((_DWORD *)this + 285) = v5;
    SQMFolderHash = CDefView::_GetSQMFolderHash(this);
    v10 = (struct IViewSettings *)*((_QWORD *)this + 162);
    *((_DWORD *)this + 286) = SQMFolderHash;
    LogicalImageSize = IViewSettings_GetLogicalImageSize(v10);
    v12 = *((_QWORD *)this + 151);
    *((_DWORD *)this + 288) = LogicalImageSize;
    ItemCount = IListControl_GetItemCount(v12, 0LL);
    *((_DWORD *)this + 289) = ItemCount;
    v14 = ItemCount;
    memset_0(v21, 0, sizeof(v21));
    v15 = *((_DWORD *)this + 285);
    v21[2] = *((_DWORD *)this + 282);
    v16 = *((_DWORD *)this + 283);
    v21[14] = v15;
    v17 = *((_DWORD *)this + 286);
    v21[6] = v16;
    v18 = *((_DWORD *)this + 284);
    v21[18] = v17;
    v19 = *((_DWORD *)this + 287);
    v21[10] = v18;
    v21[22] = v19;
    v20 = *((_DWORD *)this + 288);
    v21[0] = 1;
    v21[4] = 1;
    v21[8] = 1;
    v21[12] = 1;
    v21[16] = 1;
    v21[20] = 1;
    v21[26] = v20;
    v21[24] = 1;
    v21[30] = v14;
    v21[28] = 1;
    WinSqmAddToStream(0LL, 2963LL, 8LL, v21);
    *((_DWORD *)this + 282) = 0;
  }
  return 0LL;
}
