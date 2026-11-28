/*
 * XREFs of LoadVersionResource16 @ 0x18009401C
 * Callers:
 *     _ExtractVersionResource16WByHandle @ 0x180005D58 (_ExtractVersionResource16WByHandle.c)
 * Callees:
 *     M_SeekAndRead @ 0x180005DFC (M_SeekAndRead.c)
 *     LocalFree @ 0x18000FDB0 (LocalFree.c)
 *     LocalAlloc @ 0x18000FEE0 (LocalAlloc.c)
 */

__int64 __fastcall LoadVersionResource16(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // r9d
  _WORD *v5; // r10
  unsigned int v6; // r9d
  _WORD *v7; // r8
  unsigned int v8; // ecx
  unsigned __int16 *v9; // r8
  DWORD v10; // edi
  LONG v11; // ebp
  HLOCAL v12; // rax
  void *v13; // rbx

  v2 = *(_DWORD *)(a1 + 24);
  if ( v2 < 2 )
    return 0LL;
  v5 = *(_WORD **)(a1 + 16);
  v6 = v2 - 2;
  v7 = v5 + 1;
  while ( 1 )
  {
    if ( v6 < 8 || !*v7 )
    {
      v9 = 0LL;
      goto LABEL_9;
    }
    v8 = 12 * (unsigned __int16)v7[1] + 8;
    if ( v8 > v6 )
      return 0LL;
    if ( *v7 == 0x8010 )
      break;
    v7 = (_WORD *)((char *)v7 + v8);
    v6 -= v8;
  }
  if ( !v7[1] )
    return 0LL;
  v9 = v7 + 4;
LABEL_9:
  if ( !v9 )
    return 0LL;
  v10 = v9[1] << *v5;
  v11 = *v9 << *v5;
  if ( v10 - 72 > 0x7FB8 )
    return 0LL;
  v12 = LocalAlloc(0x40u, v10);
  v13 = v12;
  if ( !v12 )
    return 0LL;
  if ( !(unsigned int)M_SeekAndRead(*(HANDLE *)a1, v11, v12, v10) )
  {
    LocalFree(v13);
    return 0LL;
  }
  *a2 = v13;
  return v10;
}
