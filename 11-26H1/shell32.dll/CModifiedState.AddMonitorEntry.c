/*
 * XREFs of ?AddMonitorEntry@CModifiedState@@QEAAJPEBGPEBUtagRECT@@@Z
 * Callers:
 *     ?_ReadMonitors@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     DPA_Create
 *     DPA_InsertPtr
 *     memset_0
 */

__int64 __fastcall CModifiedState::AddMonitorEntry(
        CModifiedState *this,
        unsigned __int16 *a2,
        const struct tagRECT *a3)
{
  int v6; // ebx
  unsigned __int16 *v7; // rax
  unsigned __int16 *v8; // rdi
  struct _DPA *v9; // rax

  v6 = -2147024882;
  v7 = (unsigned __int16 *)operator new(0x110uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    memset_0(v7, 0, 0x110uLL);
    v6 = StringCchCopyW(v8, 0x80uLL, a2);
    if ( v6 < 0 )
    {
LABEL_8:
      operator delete(v8, (const struct std::nothrow_t *)0x110);
      return (unsigned int)v6;
    }
    *((struct tagRECT *)v8 + 16) = *a3;
    v9 = (struct _DPA *)*((_QWORD *)this + 3);
    if ( !v9 )
    {
      v9 = DPA_Create(4);
      *((_QWORD *)this + 3) = v9;
      if ( !v9 )
      {
        v6 = -2147024882;
        goto LABEL_8;
      }
    }
    v6 = 0;
    if ( DPA_InsertPtr(v9, 0x7FFFFFFF, v8) == -1 )
    {
      v6 = -2147024882;
      goto LABEL_8;
    }
  }
  return (unsigned int)v6;
}
