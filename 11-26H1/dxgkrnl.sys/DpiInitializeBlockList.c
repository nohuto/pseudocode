/*
 * XREFs of DpiInitializeBlockList
 * Callers:
 *     DpiFdoInitializeFdo
 * Callees:
 *     _guard_dispatch_icall
 *     DpiDestroyBlockList
 *     DxgkInitializeBlockList
 */

__int64 __fastcall DpiInitializeBlockList(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rcx
  int v4; // edi
  __int128 v6; // [rsp+20h] [rbp-30h] BYREF
  __int128 v7; // [rsp+30h] [rbp-20h]
  __int128 v8; // [rsp+40h] [rbp-10h]
  int v9; // [rsp+70h] [rbp+20h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  v3 = *(_QWORD *)(v1 + 40);
  if ( *(_DWORD *)(v3 + 28) < 0xB001u )
  {
    return 0LL;
  }
  v9 = 0;
  v6 = 0LL;
  LODWORD(v6) = 29;
  v7 = 0LL;
  v8 = 0LL;
  v9 = *(_DWORD *)(v1 + 2748);
  *((_QWORD *)&v6 + 1) = &v9;
  LODWORD(v7) = 4;
  LODWORD(v8) = 4;
  *((_QWORD *)&v7 + 1) = v1 + 5852;
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(v3 + 272))(*(_QWORD *)(v1 + 48), &v6);
  if ( v4 < 0 )
  {
    return 0LL;
  }
  if ( (int)DxgkInitializeBlockList(a1, *(_DWORD *)(v1 + 5852), 0LL) < 0 )
  {
    DpiDestroyBlockList(v1);
  }
  return (unsigned int)v4;
}
