/*
 * XREFs of ?_SetViewOrientation@CDisplayData@@AEAAJHK@Z @ 0x1800D0D0C
 * Callers:
 *     ?SetViewOrientation@CDisplayData@@UEAAJHK@Z @ 0x1800CC600 (-SetViewOrientation@CDisplayData@@UEAAJHK@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_GetPathInfo@CDisplayData@@AEAAPEAUDISPLAYCONFIG_PATH_INFO@@HH@Z @ 0x1800CF478 (-_GetPathInfo@CDisplayData@@AEAAPEAUDISPLAYCONFIG_PATH_INFO@@HH@Z.c)
 *     ?_GetSourceModeInfo@CDisplayData@@AEAAPEAUDISPLAYCONFIG_MODE_INFO@@HH@Z @ 0x1800CF5C4 (-_GetSourceModeInfo@CDisplayData@@AEAAPEAUDISPLAYCONFIG_MODE_INFO@@HH@Z.c)
 *     ?_GetTargetModeInfo@CDisplayData@@AEAAPEAUDISPLAYCONFIG_MODE_INFO@@HH@Z @ 0x1800CF9C4 (-_GetTargetModeInfo@CDisplayData@@AEAAPEAUDISPLAYCONFIG_MODE_INFO@@HH@Z.c)
 *     ?_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z @ 0x1800D13C4 (-_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z.c)
 *     DPA_GetPtr @ 0x1801FF050 (DPA_GetPtr.c)
 */

__int64 __fastcall CDisplayData::_SetViewOrientation(HDPA *this, int a2, BOOL a3)
{
  int v3; // ebp
  PVOID Ptr; // rax
  struct _ViewData *v7; // r13
  struct DISPLAYCONFIG_MODE_INFO *TargetModeInfo; // rax
  bool v9; // di
  UINT32 height; // r15d
  UINT32 width; // r14d
  int v12; // r12d
  __int64 v13; // rbx
  struct DISPLAYCONFIG_PATH_INFO *PathInfo; // rax
  int v15; // edx
  int v16; // r10d
  struct DISPLAYCONFIG_PATH_INFO *v17; // r11
  struct DISPLAYCONFIG_MODE_INFO *v18; // rax
  bool v19; // cc
  int v20; // eax
  int v21; // edi
  struct DISPLAYCONFIG_MODE_INFO *SourceModeInfo; // rax
  struct DISPLAYCONFIG_MODE_INFO *v23; // r11
  int v24; // edx
  UINT32 v25; // eax
  UINT32 v26; // eax
  int v27; // edx
  struct DISPLAYCONFIG_PATH_INFO *v29; // [rsp+20h] [rbp-48h]
  bool v30; // [rsp+70h] [rbp+8h]
  bool v31; // [rsp+80h] [rbp+18h]

  v31 = a3;
  v3 = 0;
  if ( *((_BYTE *)this + 18) )
  {
    Ptr = g_pfn_DPA_GetPtr(this[19], a2);
    v3 = (*(__int64 (__fastcall **)(PVOID, BOOL))(*(_QWORD *)Ptr + 192LL))(Ptr, a3);
  }
  else
  {
    v7 = CDisplayData::_ViewDataFromViewIndex((CDisplayData *)this, a2, a3);
    TargetModeInfo = CDisplayData::_GetTargetModeInfo((CDisplayData *)this, *((_DWORD *)v7 + 3));
    v9 = TargetModeInfo->targetMode.targetVideoSignalInfo.activeSize.cy > TargetModeInfo->targetMode.targetVideoSignalInfo.activeSize.cx;
    height = 0;
    width = 0;
    v30 = v9;
    v12 = 0;
    if ( *((int *)v7 + 1) <= 0 )
    {
LABEL_31:
      *((_BYTE *)this + 20) = 0;
      return (unsigned int)v3;
    }
    v13 = 0LL;
    do
    {
      PathInfo = CDisplayData::_GetPathInfo((CDisplayData *)this, *((_DWORD *)v7 + v13 + 3), 0);
      LOBYTE(v16) = 0;
      v29 = PathInfo;
      v17 = PathInfo;
      if ( v13 )
      {
        v18 = CDisplayData::_GetTargetModeInfo((CDisplayData *)this, v15);
        v19 = v18->targetMode.targetVideoSignalInfo.activeSize.cy <= v18->targetMode.targetVideoSignalInfo.activeSize.cx;
        v20 = v16 + 1;
        if ( v19 )
        {
          if ( v9 )
            LOBYTE(v16) = v16 + 1;
        }
        else if ( !v9 )
        {
          LOBYTE(v16) = -1;
        }
      }
      else
      {
        v20 = 1;
      }
      v21 = v20 + (((_BYTE)v16 + v31) & 3);
      v17->targetInfo.rotation = v21;
      SourceModeInfo = CDisplayData::_GetSourceModeInfo((CDisplayData *)this, *((_DWORD *)v7 + v13 + 3), 0);
      v23 = SourceModeInfo;
      if ( v13 )
      {
        if ( SourceModeInfo && height && width )
        {
          v24 = (v21 - 1) % 2;
          v25 = width;
          if ( !v24 )
            v25 = height;
          v23->sourceMode.width = v25;
          v26 = height;
          if ( !v24 )
            v26 = width;
          v23->sourceMode.height = v26;
        }
      }
      else
      {
        v27 = (v21 - 1) % 2;
        if ( v27 )
          height = SourceModeInfo->sourceMode.height;
        else
          height = SourceModeInfo->sourceMode.width;
        if ( v27 )
          width = SourceModeInfo->sourceMode.width;
        else
          width = SourceModeInfo->sourceMode.height;
      }
      v9 = v30;
      v29->targetInfo.modeInfoIdx = -1;
      ++v12;
      ++v13;
    }
    while ( v12 < *((_DWORD *)v7 + 1) );
    v3 = 0;
  }
  if ( v3 >= 0 )
    goto LABEL_31;
  return (unsigned int)v3;
}
