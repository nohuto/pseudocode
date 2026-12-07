/*
 * XREFs of ?ImeCanDestroyDefIMEforChild@@YAHPEAUtagWND@@0@Z
 * Callers:
 *     ?xxxFW_DestroyIMEWindowIfRequired@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 * Callees:
 *     ?IsChildSameThread@@YAHPEAUtagWND@@0@Z
 *     _GetDesktopWindow
 *     unsafe_cast_fnid_or_class_to_PIMEWND
 */

__int64 __fastcall ImeCanDestroyDefIMEforChild(struct tagWND *a1, struct tagWND *a2, __int64 a3, __int64 a4)
{
  ULONG64 v6; // rcx
  struct tagWND *v8; // rax
  __int64 v9; // rbx
  struct tagWND *v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  ULONG64 *v13; // [rsp+50h] [rbp+18h]
  ULONG64 v14; // [rsp+50h] [rbp+18h]

  v13 = (ULONG64 *)unsafe_cast_fnid_or_class_to_PIMEWND(a1, (__int64)a2, a3, a4);
  if ( !v13 )
  {
    return 0LL;
  }
  v14 = *v13;
  if ( !v14 || v14 == -1LL )
  {
    return 0LL;
  }
  v6 = MmUserProbeAddress;
  if ( v14 < MmUserProbeAddress )
  {
    v6 = v14;
  }
  if ( (*(_DWORD *)(v6 + 44) & 0x10) == 0 )
  {
    return 0LL;
  }
  v8 = (struct tagWND *)*((_QWORD *)a1 + 15);
  if ( v8 )
  {
    if ( v8 != a2 )
    {
      return 0LL;
    }
  }
  v9 = *((_QWORD *)a2 + 13);
  if ( !v9 || *((_QWORD *)a2 + 2) == *(_QWORD *)(v9 + 16) )
  {
    return 0LL;
  }
  while ( v9 && v9 != GetDesktopWindow(v9) )
  {
    if ( (unsigned int)IsChildSameThread(v10, a2, v11, v12) )
    {
      return 0LL;
    }
    v9 = *(_QWORD *)(v9 + 104);
  }
  return 1LL;
}
