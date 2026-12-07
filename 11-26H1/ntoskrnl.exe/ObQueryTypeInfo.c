/*
 * XREFs of ObQueryTypeInfo
 * Callers:
 *     NtQueryObject
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset_0
 *     RtlCopyToUser
 *     RtlWriteUShortToUser
 */

__int64 __fastcall ObQueryTypeInfo(__int64 a1, _BYTE *a2, unsigned int a3, unsigned int *a4, char a5)
{
  _BYTE *v7; // rdi
  unsigned int v10; // esi
  volatile void *v11; // rcx
  _BYTE v14[112]; // [rsp+30h] [rbp-B8h] BYREF

  v7 = a2;
  v10 = -1073741820;
  memset_0(v14, 0, 0x68uLL);
  v11 = 0LL;
  if ( a5 )
  {
    v11 = a2;
    v7 = v14;
  }
  *a4 += ((*(unsigned __int16 *)(a1 + 16) + 9) & 0xFFFFFFF8) + 104;
  if ( a3 >= *a4 )
  {
    *((_DWORD *)v7 + 4) = *(_DWORD *)(a1 + 44);
    *((_DWORD *)v7 + 5) = *(_DWORD *)(a1 + 48);
    *((_DWORD *)v7 + 10) = *(_DWORD *)(a1 + 52);
    *((_DWORD *)v7 + 11) = *(_DWORD *)(a1 + 56);
    *((_DWORD *)v7 + 16) = *(_DWORD *)(a1 + 72);
    *(_OWORD *)(v7 + 68) = *(_OWORD *)(a1 + 76);
    *((_DWORD *)v7 + 21) = *(_DWORD *)(a1 + 92);
    v7[88] = (*(_BYTE *)(a1 + 66) & 8) != 0;
    v7[89] = (*(_BYTE *)(a1 + 66) & 0x10) != 0;
    *((_DWORD *)v7 + 23) = *(_DWORD *)(a1 + 100);
    *((_DWORD *)v7 + 24) = *(_DWORD *)(a1 + 104);
    *((_DWORD *)v7 + 25) = *(_DWORD *)(a1 + 108);
    v7[90] = *(_BYTE *)(a1 + 40);
    v7[91] = 0;
    *((_QWORD *)v7 + 1) = a2 + 104;
    *(_WORD *)v7 = *(_WORD *)(a1 + 16);
    *((_WORD *)v7 + 1) = *(_WORD *)(a1 + 16) + 2;
    v10 = 0;
    if ( a5 )
    {
      RtlCopyToUser(v11, v7, 0x68uLL);
      RtlCopyToUser(a2 + 104, *(volatile void **)(a1 + 24), *(unsigned __int16 *)(a1 + 16));
      RtlWriteUShortToUser(&a2[2 * ((unsigned __int64)*(unsigned __int16 *)(a1 + 16) >> 1) + 104], 0);
    }
    else
    {
      memmove(a2 + 104, *(const void **)(a1 + 24), *(unsigned __int16 *)(a1 + 16));
      *(_WORD *)&a2[2 * ((unsigned __int64)*(unsigned __int16 *)(a1 + 16) >> 1) + 104] = 0;
    }
  }
  return v10;
}
