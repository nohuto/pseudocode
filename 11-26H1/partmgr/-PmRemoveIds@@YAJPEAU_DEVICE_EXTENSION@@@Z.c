/*
 * XREFs of ?PmRemoveIds@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x14000E420
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140005D54 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmRemoveHelper@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1400076A4 (-PmRemoveHelper@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmRemoveIds(struct _DEVICE_EXTENSION *a1)
{
  __int64 v2; // rsi
  KIRQL v3; // al
  _QWORD *v4; // rax
  _QWORD *v5; // rdx
  __int64 v6; // rcx
  _QWORD **v7; // rbx
  _QWORD *v8; // rdx
  _QWORD *v9; // rax

  v2 = *((_QWORD *)PmControlObject + 8);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
  *((_DWORD *)a1 + 129) &= ~0x800u;
  KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v3);
  v4 = (_QWORD *)((char *)a1 + 616);
  v5 = (_QWORD *)*((_QWORD *)a1 + 77);
  if ( v5 != (_QWORD *)((char *)a1 + 616) )
  {
    if ( (_QWORD *)v5[1] != v4 || (v6 = *v5, *(_QWORD **)(*v5 + 8LL) != v5) )
LABEL_10:
      __fastfail(3u);
    *v4 = v6;
    *(_QWORD *)(v6 + 8) = v4;
    RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v2 + 200), v5);
  }
  v7 = (_QWORD **)((char *)a1 + 632);
  while ( 1 )
  {
    v8 = *v7;
    if ( *v7 == v7 )
      return 0LL;
    if ( (_QWORD **)v8[1] != v7 )
      goto LABEL_10;
    v9 = (_QWORD *)*v8;
    if ( *(_QWORD **)(*v8 + 8LL) != v8 )
      goto LABEL_10;
    *v7 = v9;
    v9[1] = v7;
    RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v2 + 304), v8);
  }
}
