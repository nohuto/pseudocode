/*
 * XREFs of ?UpdateWindowPositionsForDpiBoundaryChange@@YAXPEAUtagWLDBI@@@Z
 * Callers:
 *     ?xxxEnableChildWindowDpiMessageX@@YA_NPEAUtagWND@@H@Z
 *     UpdateMonitorForWindowAndChildren
 *     xxxInheritWindowMonitor
 *     zzzUpdateWindowsAfterModeChange
 * Callees:
 *     ?IsChildWindowDpiBoundary@@YA_NPEBUtagWND@@@Z
 *     HMValidateHandleNoSecure
 *     LogicalToPhysicalInPlaceRectWithSubpixel
 *     OffsetChildren
 *     OffsetWindow
 *     PhysicalToLogicalInPlaceRectWithSubpixel
 */

void __fastcall UpdateWindowPositionsForDpiBoundaryChange(struct tagWLDBI *a1)
{
  struct tagWLDBI *v1; // rbx
  const struct tagWND *v2; // rax
  const struct tagWND *v3; // rdi
  const struct tagWND *v4; // rcx
  __int64 v5; // rdx
  unsigned int v6; // esi
  unsigned int v7; // ebp
  int v8[6]; // [rsp+20h] [rbp-18h] BYREF

  if ( a1 )
  {
    v1 = a1;
    do
    {
      v2 = (const struct tagWND *)HMValidateHandleNoSecure(*((_QWORD *)v1 + 1), 1);
      v3 = v2;
      if ( v2 && (*((_DWORD *)v1 + 6) || IsChildWindowDpiBoundary(v2)) )
      {
        v4 = (const struct tagWND *)*((_QWORD *)v3 + 13);
        *(_OWORD *)v8 = *(_OWORD *)(*((_QWORD *)v4 + 5) + 104LL);
        LogicalToPhysicalInPlaceRectWithSubpixel(v4, v8, 0LL);
        PhysicalToLogicalInPlaceRectWithSubpixel(v3, v8, 0LL);
        v5 = *((_QWORD *)v3 + 5);
        v6 = v8[1] + *((_DWORD *)v1 + 5) - *(_DWORD *)(v5 + 92);
        v7 = v8[0] + *((_DWORD *)v1 + 4) - *(_DWORD *)(v5 + 88);
        if ( v7 || v6 )
        {
          OffsetWindow(v3, v7, v6);
          OffsetChildren(v3, v7, v6, 0LL);
        }
      }
      v1 = *(struct tagWLDBI **)v1;
    }
    while ( v1 );
  }
}
