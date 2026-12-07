/*
 * XREFs of ?NextTopWindow@FindNextTopWindow@@YAPEAUtagWND@@PEBU2@0W4FindOption@1@@Z
 * Callers:
 *     ?IsTopmostRealApp@@YAHPEAUtagWND@@@Z
 *     _lambda_9e1c073be7703093e3ca0af05debe537_::operator()
 *     xxxMenuWindowProc
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?IsWindowCloaked@@YA_NPEBUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _anonymous_namespace_::CheckTopLevelOnly
 *     _anonymous_namespace_::GNT_NextTopScan
 *     _anonymous_namespace_::NTW_GetNextTop
 *     _GetDesktopWindow
 *     SkipWindowOnMonitor
 */

const struct tagWND *__fastcall FindNextTopWindow::NextTopWindow(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v5; // r15
  __int64 v6; // r12
  char v7; // si
  struct tagTHREADINFO *v8; // r13
  const struct tagWND *v9; // r14
  __int64 i; // rdi
  const struct tagWND *v11; // rbx
  const struct tagWND *v12; // rbp
  __int64 DesktopWindow; // rax
  __int64 v14; // rdx
  char *v15; // rdx
  __int64 v17; // rsi
  __int64 NextTop; // rax
  char v19[8]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v20; // [rsp+28h] [rbp-40h]
  char v21; // [rsp+70h] [rbp+8h]
  __int64 TopScan; // [rsp+88h] [rbp+20h]

  v5 = a3;
  v6 = a2;
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v19, a2, a3, a4);
  v7 = 0;
  v21 = 0;
  v8 = PtiCurrent();
  v9 = 0LL;
  TopScan = anonymous_namespace_::GNT_NextTopScan((__int64)v8, 0LL, 0LL);
  if ( a1 )
  {
    i = anonymous_namespace_::CheckTopLevelOnly(a1);
    v11 = (const struct tagWND *)i;
    if ( i )
    {
      v6 = anonymous_namespace_::CheckTopLevelOnly(v6);
      goto LABEL_8;
    }
    if ( v19[0] )
    {
      --*(_DWORD *)(v20 + 28);
    }
    return 0LL;
  }
  for ( i = anonymous_namespace_::GNT_NextTopScan((__int64)v8, 0LL, 0LL); i; i = *(_QWORD *)(i + 112) )
  {
    if ( (*(_WORD *)(*(_QWORD *)(i + 40) + 42LL) & 0x2FFF) != 0x29D )
    {
      break;
    }
  }
  v11 = (const struct tagWND *)i;
  if ( !i )
  {
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v19);
    return 0LL;
  }
  while ( 1 )
  {
    if ( v11 != (const struct tagWND *)v6 )
    {
      v15 = (char *)*((_QWORD *)v11 + 5);
      if ( (v15[31] & 0x18) == 0x10
        && ((unsigned __int8)~((unsigned __int8)v15[31] >> 5) & (unsigned __int8)~((unsigned __int8)v15[27] >> 3) & 1) != 0
        && ((v5 & 2) == 0 || v15[24] >= 0)
        && !IsWindowCloaked(v11)
        && ((v5 & 4) == 0 || !(unsigned int)SkipWindowOnMonitor(v11)) )
      {
        break;
      }
    }
LABEL_8:
    v12 = v11;
    if ( (v5 & 1) != 0 )
    {
      v17 = 0LL;
      do
      {
        NextTop = anonymous_namespace_::NTW_GetNextTop((__int64)v8, v17);
        if ( (const struct tagWND *)NextTop == v11 && v17 )
        {
          break;
        }
        v17 = NextTop;
      }
      while ( NextTop );
      v11 = (const struct tagWND *)v17;
      v7 = v21;
    }
    else
    {
      v11 = (const struct tagWND *)anonymous_namespace_::NTW_GetNextTop((__int64)v8, (__int64)v11);
    }
    if ( v11 != (const struct tagWND *)i )
    {
      if ( v11 == (const struct tagWND *)TopScan )
      {
        if ( v7 )
        {
          goto LABEL_23;
        }
        v7 = 1;
        v21 = 1;
      }
      if ( v11 )
      {
        GetDesktopWindow(i);
        DesktopWindow = GetDesktopWindow((__int64)v11);
        if ( v14 == DesktopWindow && v12 != v11 )
        {
          continue;
        }
      }
    }
    goto LABEL_23;
  }
  v9 = v11;
LABEL_23:
  if ( v19[0] )
  {
    --*(_DWORD *)(v20 + 28);
  }
  return v9;
}
