/*
 * XREFs of ?IsEqualLCITEM@@YAHAEBUtagLCITEM@@0@Z @ 0x18017F0C8
 * Callers:
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x18003D164 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall IsEqualLCITEM(const struct tagLCITEM *a1, const struct tagLCITEM *a2)
{
  __int64 v2; // r9
  __int64 v4; // rdx
  bool v5; // zf
  int v7; // ecx
  int v8; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_QWORD *)a1;
  v4 = *(_QWORD *)a2;
  if ( !*(_QWORD *)a1 )
  {
    v5 = v4 == 0;
    goto LABEL_3;
  }
  if ( v4 )
  {
    v7 = *((_DWORD *)a1 + 2);
    if ( v7 != -1 && *((_DWORD *)a2 + 2) != -1 )
      return v7 == *((_DWORD *)a2 + 2);
    v8 = 0;
    if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v2 + 48LL))(v2, v4, &v8) >= 0 )
    {
      v5 = v8 == 0;
LABEL_3:
      if ( v5 )
        return 1LL;
    }
  }
  return 0LL;
}
