/*
 * XREFs of ?_AppendEntryForMonitor@CModifiedState@@AEAAJPEBG0@Z @ 0x1801F1480
 * Callers:
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z @ 0x180508E08 (-SetWallpaper@CModifiedState@@QEAAJPEBG0@Z.c)
 * Callees:
 *     DPA_Create @ 0x18007658C (DPA_Create.c)
 *     DPA_InsertPtr @ 0x18007C0A4 (DPA_InsertPtr.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall CModifiedState::_AppendEntryForMonitor(
        CModifiedState *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  int v6; // ebx
  unsigned __int16 *v7; // rax
  unsigned __int16 *v8; // rdi
  struct _DPA *v9; // rax

  v6 = -2147024882;
  v7 = (unsigned __int16 *)operator new(0x308uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    memset_0(v7, 0, 0x308uLL);
    v6 = StringCchCopyW(v8 + 260, 0x80uLL, a2);
    if ( v6 < 0 )
      goto LABEL_10;
    if ( a3 )
    {
      v6 = StringCchCopyW(v8, 0x104uLL, a3);
      if ( v6 < 0 )
        goto LABEL_10;
    }
    v9 = (struct _DPA *)*((_QWORD *)this + 2);
    if ( !v9 )
    {
      v9 = DPA_Create(4);
      *((_QWORD *)this + 2) = v9;
      if ( !v9 )
      {
        v6 = -2147024882;
LABEL_10:
        operator delete(v8, (const struct std::nothrow_t *)0x308);
        return (unsigned int)v6;
      }
    }
    v6 = 0;
    if ( DPA_InsertPtr(v9, 0x7FFFFFFF, v8) == -1 )
    {
      v6 = -2147024882;
      goto LABEL_10;
    }
  }
  return (unsigned int)v6;
}
