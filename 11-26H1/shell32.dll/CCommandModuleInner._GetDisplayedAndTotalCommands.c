/*
 * XREFs of ?_GetDisplayedAndTotalCommands@CCommandModuleInner@@AEAAXPEAH00@Z
 * Callers:
 *     ?_InsertBackgroundTaskButton@CCommandModuleInner@@AEAAXPEBUExplorerCommandItem@@I@Z
 *     ?_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z
 *     ?GetAdjacent@CCommandModuleInner@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z
 * Callees:
 *     ?IsRightSideCommand@@YAHAEBU_GUID@@@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 *     __security_check_cookie
 *     DPA_GetPtr
 */

// Hidden C++ exception states: #wind=2
void __fastcall CCommandModuleInner::_GetDisplayedAndTotalCommands(
        CCommandModuleInner *this,
        int *a2,
        int *a3,
        int *a4)
{
  int v7; // edi
  int v8; // esi
  int v9; // r13d
  int i; // ebx
  struct _DPA *v11; // rcx
  int v12; // eax
  char *Ptr; // rax
  int v14; // eax
  int v15; // edx
  int *Extent; // rax
  __int64 v17; // [rsp+20h] [rbp-68h]
  __int64 v19; // [rsp+30h] [rbp-58h] BYREF

  v7 = 0;
  v8 = 0;
  v9 = 0;
  for ( i = 0; ; ++i )
  {
    v11 = (struct _DPA *)*((_QWORD *)this + 30);
    v12 = v11 ? *(_DWORD *)v11 : 0;
    if ( i >= v12 )
    {
      break;
    }
    v17 = *((_QWORD *)DPA_GetPtr(v11, i) + 3);
    if ( v17 )
    {
      Ptr = (char *)DPA_GetPtr(*((HDPA *)this + 30), i);
      v14 = IsRightSideCommand((const struct _GUID *)(Ptr + 8));
      v15 = v9 + 1;
      if ( v14 )
      {
        v15 = v9;
      }
      v9 = v15;
      v19 = 0LL;
      Extent = (int *)DirectUI::Element::GetExtent(v17, (__int64)&v19);
      if ( *Extent > 0 && Extent[1] > 0 )
      {
        ++v7;
      }
      ++v8;
      CValuePtr::Release((CValuePtr *)&v19);
    }
  }
  if ( a2 )
  {
    *a2 = v7;
  }
  if ( a3 )
  {
    *a3 = v8;
  }
  if ( a4 )
  {
    *a4 = v9;
  }
}
