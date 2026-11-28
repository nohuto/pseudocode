/*
 * XREFs of ?GetViewRect@CDisplayData@@UEAAJHPEAUtagRECT@@H@Z @ 0x1800CB060
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_GetSourceModeInfo@CDisplayData@@AEAAPEAUDISPLAYCONFIG_MODE_INFO@@HH@Z @ 0x1800CF5C4 (-_GetSourceModeInfo@CDisplayData@@AEAAPEAUDISPLAYCONFIG_MODE_INFO@@HH@Z.c)
 *     ?_IsValidResolution@CDisplayData@@CA_NPEBUtagRECT@@@Z @ 0x1800D01D4 (-_IsValidResolution@CDisplayData@@CA_NPEBUtagRECT@@@Z.c)
 *     ?_IsViewActive@CDisplayData@@AEAA_NH_N@Z @ 0x1800D0214 (-_IsViewActive@CDisplayData@@AEAA_NH_N@Z.c)
 *     ?_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z @ 0x1800D13C4 (-_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z.c)
 *     DPA_GetPtr @ 0x1801FF050 (DPA_GetPtr.c)
 */

__int64 __fastcall CDisplayData::GetViewRect(HDPA *this, int a2, struct tagRECT *a3, unsigned int a4)
{
  unsigned int v8; // ebp
  _QWORD *Ptr; // rax
  _QWORD *v10; // rsi
  __int64 v11; // rax
  int v12; // eax
  tagRECT *v13; // rcx
  bool v14; // r8
  struct _ViewData *v15; // rax
  struct DISPLAYCONFIG_MODE_INFO *SourceModeInfo; // rsi
  UINT32 height; // ecx
  UINT32 width; // eax
  char v20; // [rsp+60h] [rbp+8h] BYREF

  *(_QWORD *)&a3->left = 0LL;
  *(_QWORD *)&a3->right = 0LL;
  v8 = -2147467259;
  if ( *((_BYTE *)this + 18) )
  {
    Ptr = g_pfn_DPA_GetPtr(this[19], a2);
    v10 = Ptr;
    if ( Ptr )
    {
      v11 = *Ptr;
      v12 = a4
          ? (*(__int64 (__fastcall **)(_QWORD *, struct tagRECT *))(v11 + 104))(v10, a3)
          : (*(unsigned __int64 (__fastcall **)(_QWORD *, struct tagRECT *))(v11 + 64))(v10, a3);
      v8 = v12;
      if ( v12 >= 0 )
      {
        if ( CDisplayData::_IsValidResolution(a3) )
        {
          if ( !a4 && !(*(unsigned int (__fastcall **)(_QWORD *))(*v10 + 136LL))(v10) && !a3->left && !a3->top )
            OffsetRect(a3, 0x7FFFFFFF - a3->right, 0);
        }
        else
        {
          SetRect(v13, 2147482623, 0, 0x7FFFFFFF, 768);
        }
      }
    }
  }
  else if ( CDisplayData::_IsViewActive((CDisplayData *)this, a2, 0) )
  {
    v15 = CDisplayData::_ViewDataFromViewIndex((CDisplayData *)this, a2, v14);
    if ( v15 )
    {
      SourceModeInfo = CDisplayData::_GetSourceModeInfo((CDisplayData *)this, *((_DWORD *)v15 + 3), a4);
      if ( SourceModeInfo )
      {
        if ( (*((int (__fastcall **)(HDPA *, _QWORD, char *, _QWORD))*this + 22))(this, (unsigned int)a2, &v20, a4) >= 0
          && (v20 & 1) != 0 )
        {
          height = SourceModeInfo->sourceMode.height;
          width = SourceModeInfo->sourceMode.width;
        }
        else
        {
          height = SourceModeInfo->sourceMode.width;
          width = SourceModeInfo->sourceMode.height;
        }
        SetRect(
          a3,
          SourceModeInfo->sourceMode.position.x,
          SourceModeInfo->sourceMode.position.y,
          SourceModeInfo->targetMode.targetVideoSignalInfo.hSyncFreq.Denominator + height,
          SourceModeInfo->targetMode.targetVideoSignalInfo.vSyncFreq.Numerator + width);
        return 0;
      }
    }
  }
  return v8;
}
