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

const struct tagWND *__fastcall FindNextTopWindow::NextTopWindow(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // r12
  char v6; // si
  struct tagTHREADINFO *v7; // r13
  const struct tagWND *v8; // r14
  __int64 i; // rdi
  const struct tagWND *v10; // rbx
  const struct tagWND *v11; // rbp
  __int64 DesktopWindow; // rax
  __int64 v13; // rdx
  char *v14; // rdx
  __int64 v16; // rsi
  __int64 NextTop; // rax
  char v18[8]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v19; // [rsp+28h] [rbp-40h]
  char v20; // [rsp+70h] [rbp+8h]
  __int64 TopScan; // [rsp+88h] [rbp+20h]

  v5 = a2;
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v18, a2);
  v6 = 0;
  v20 = 0;
  v7 = PtiCurrent();
  v8 = 0LL;
  TopScan = anonymous_namespace_::GNT_NextTopScan((__int64)v7, 0LL, 0LL);
  if ( a1 )
  {
    i = anonymous_namespace_::CheckTopLevelOnly(a1);
    v10 = (const struct tagWND *)i;
    if ( i )
    {
      v5 = anonymous_namespace_::CheckTopLevelOnly(v5);
      goto LABEL_8;
    }
    if ( v18[0] )
    {
      --*(_DWORD *)(v19 + 28);
    }
    return 0LL;
  }
  for ( i = anonymous_namespace_::GNT_NextTopScan((__int64)v7, 0LL, 0LL); i; i = *(_QWORD *)(i + 112) )
  {
    if ( (*(_WORD *)(*(_QWORD *)(i + 40) + 42LL) & 0x2FFF) != 0x29D )
    {
      break;
    }
  }
  v10 = (const struct tagWND *)i;
  if ( !i )
  {
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v18);
    return 0LL;
  }
  while ( 1 )
  {
    if ( v10 != (const struct tagWND *)v5 )
    {
      v14 = (char *)*((_QWORD *)v10 + 5);
      if ( (v14[31] & 0x18) == 0x10
        && ((unsigned __int8)~((unsigned __int8)v14[31] >> 5) & (unsigned __int8)~((unsigned __int8)v14[27] >> 3) & 1) != 0
        && ((a3 & 2) == 0 || v14[24] >= 0)
        && !IsWindowCloaked(v10)
        && ((a3 & 4) == 0 || !(unsigned int)SkipWindowOnMonitor(v10)) )
      {
        break;
      }
    }
LABEL_8:
    v11 = v10;
    if ( (a3 & 1) != 0 )
    {
      v16 = 0LL;
      do
      {
        NextTop = anonymous_namespace_::NTW_GetNextTop((__int64)v7, v16);
        if ( (const struct tagWND *)NextTop == v10 && v16 )
        {
          break;
        }
        v16 = NextTop;
      }
      while ( NextTop );
      v10 = (const struct tagWND *)v16;
      v6 = v20;
    }
    else
    {
      v10 = (const struct tagWND *)anonymous_namespace_::NTW_GetNextTop((__int64)v7, (__int64)v10);
    }
    if ( v10 != (const struct tagWND *)i )
    {
      if ( v10 == (const struct tagWND *)TopScan )
      {
        if ( v6 )
        {
          goto LABEL_23;
        }
        v6 = 1;
        v20 = 1;
      }
      if ( v10 )
      {
        GetDesktopWindow(i);
        DesktopWindow = GetDesktopWindow((__int64)v10);
        if ( v13 == DesktopWindow && v11 != v10 )
        {
          continue;
        }
      }
    }
    goto LABEL_23;
  }
  v8 = v10;
LABEL_23:
  if ( v18[0] )
  {
    --*(_DWORD *)(v19 + 28);
  }
  return v8;
}
