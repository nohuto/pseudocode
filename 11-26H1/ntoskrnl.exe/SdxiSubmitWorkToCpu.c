/*
 * XREFs of SdxiSubmitWorkToCpu
 * Callers:
 *     AccelpSdxiInternalOperationHandler
 * Callees:
 *     memmove
 *     memset_0
 *     RtlCompareMemory
 */

__int64 __fastcall SdxiSubmitWorkToCpu(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // esi
  int v4; // eax
  const void *v6; // r15
  unsigned __int64 v7; // r12
  unsigned int v8; // r14d
  size_t v9; // rbp
  unsigned int v10; // ebx
  const void *v11; // r15
  const void *v12; // r14
  SIZE_T v13; // rbx
  SIZE_T v14; // rax
  unsigned __int8 v15; // dl
  unsigned __int8 v16; // al

  v3 = 0;
  v4 = *(_DWORD *)a1 & 0x7FF0000;
  if ( v4 == 0x10000 )
  {
    if ( *(_BYTE *)(a1 + 1) == 1 )
    {
LABEL_20:
      *(_QWORD *)a2 = 1LL;
      return v3;
    }
    if ( *(_BYTE *)(a1 + 1) != 3 )
    {
      if ( *(_BYTE *)(a1 + 1) == 4 )
      {
        v6 = (const void *)(*(_QWORD *)(a1 + 16) & 0xFFFFFFFFFFFFF000uLL);
        v7 = *(_QWORD *)(a1 + 24) & 0xFFFFFFFFFFFFF000uLL;
        v8 = (*(_DWORD *)(a1 + 32) >> 12) + 1;
        v9 = (unsigned __int64)(((*(_DWORD *)(a1 + 4) >> 12) & 0x1FFu) + 1) << 12;
        v10 = 0;
        do
        {
          memmove((void *)(v7 + v9 * v10++), v6, v9);
        }
        while ( v10 < v8 );
        goto LABEL_7;
      }
      goto LABEL_18;
    }
    memmove(*(void **)(a1 + 24), *(const void **)(a1 + 16), (unsigned int)(*(_DWORD *)(a1 + 4) + 1));
  }
  else
  {
    if ( v4 != 393216 )
    {
      if ( a3 )
      {
        v3 = -1073741637;
        if ( *(_QWORD *)(a3 + 16) )
        {
          goto LABEL_19;
        }
      }
      goto LABEL_18;
    }
    if ( *(_BYTE *)(a1 + 1) == 1 )
    {
      memset_0(*(void **)(a1 + 16), *(unsigned __int8 *)(a1 + 24), (unsigned int)(*(_DWORD *)(a1 + 4) + 1));
    }
    else
    {
      if ( *(_BYTE *)(a1 + 1) != 2 )
      {
LABEL_18:
        v3 = -1073741811;
LABEL_19:
        *(_DWORD *)(a2 + 8) |= 0x80000000;
        goto LABEL_20;
      }
      v11 = *(const void **)(a1 + 24);
      v12 = *(const void **)(a1 + 16);
      v13 = (unsigned int)(*(_DWORD *)(a1 + 4) + 1);
      v14 = RtlCompareMemory(v12, v11, v13);
      if ( v14 != v13 )
      {
        *(_DWORD *)(a2 + 24) = v14 + 1;
        v15 = *((_BYTE *)v12 + v14);
        v16 = *((_BYTE *)v11 + v14);
        *(_QWORD *)a2 = 1LL;
        *(_DWORD *)(a2 + 28) = v15 > v16;
        return v3;
      }
      *(_QWORD *)(a2 + 24) = 0LL;
    }
  }
LABEL_7:
  *(_QWORD *)a2 = 1LL;
  return v3;
}
