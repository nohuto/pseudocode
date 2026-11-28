/*
 * XREFs of PciFpbResourceUpdateInterface_GetUpdatedBusResource @ 0x140082500
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PciFpbResourceUpdateInterface_GetUpdatedBusResource(_QWORD *a1, _QWORD *a2, _QWORD *a3)
{
  unsigned int i; // edi
  __int64 v7; // r15
  __int64 v8; // rax
  _OWORD *v9; // rbp
  int (__fastcall *v10)(_QWORD, _QWORD, int *, _QWORD *, __int64 *, int *); // rax
  unsigned int v11; // r13d
  __int64 v12; // r8
  unsigned int v13; // edx
  int v14; // eax
  __int128 v15; // xmm0
  __int64 v16; // rcx
  __int64 v18; // [rsp+40h] [rbp-48h] BYREF
  _QWORD v19[8]; // [rsp+48h] [rbp-40h] BYREF
  int v20; // [rsp+90h] [rbp+8h] BYREF
  int v21; // [rsp+A8h] [rbp+20h] BYREF

  v18 = 0LL;
  for ( i = 0; i < 2; ++i )
  {
    v7 = i != 0 ? 0x10 : 0;
    v8 = *(_QWORD *)((char *)a1 + v7 + 1488);
    v20 = *(_DWORD *)((char *)a1 + v7 + 1496);
    v19[0] = v8;
    v9 = *(_OWORD **)((char *)a1 + v7 + 1456);
    v10 = (int (__fastcall *)(_QWORD, _QWORD, int *, _QWORD *, __int64 *, int *))a1[206];
    v11 = *(_DWORD *)((char *)a1 + v7 + 1464);
    v21 = 0;
    if ( v10(a1[200], v11, &v20, v19, &v18, &v21) < 0 )
    {
      *a2 = 0LL;
      *a3 = 0LL;
      return 0LL;
    }
    v12 = v18;
    v13 = 0;
    v14 = v20;
    *(_QWORD *)((char *)a1 + v7 + 1488) = v18;
    for ( *(_DWORD *)((char *)a1 + v7 + 1496) = v14; v13 < v11; *(_DWORD *)(v12 + 4 * v16 + 36) = *((_DWORD *)v9 - 1) )
    {
      v15 = *v9;
      v16 = v13 + v21;
      v9 = (_OWORD *)((char *)v9 + 20);
      ++v13;
      v16 *= 5LL;
      *(_OWORD *)(v12 + 4 * v16 + 20) = v15;
    }
  }
  *a2 = a1[186];
  *a3 = a1[188];
  return 0LL;
}
