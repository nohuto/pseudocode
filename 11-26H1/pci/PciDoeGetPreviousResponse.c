/*
 * XREFs of PciDoeGetPreviousResponse @ 0x14007A61C
 * Callers:
 *     PciDoeInterface_GetDoePreviousResponse @ 0x14007B220 (PciDoeInterface_GetDoePreviousResponse.c)
 *     PciDoeInterface_SendDoeRequest @ 0x14007B320 (PciDoeInterface_SendDoeRequest.c)
 * Callees:
 *     RtlULongLongMult @ 0x140015D3C (RtlULongLongMult.c)
 *     memmove @ 0x14003E280 (memmove.c)
 *     PciDoeFindResponse @ 0x14007B74C (PciDoeFindResponse.c)
 *     PciDoeFreeResponse @ 0x14007B780 (PciDoeFreeResponse.c)
 */

__int64 __fastcall PciDoeGetPreviousResponse(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        _DWORD *a6,
        _DWORD *a7,
        void *a8)
{
  __int64 Response; // rax
  unsigned int *v9; // r10
  char v10; // r11
  __int64 v11; // rdi
  _DWORD *v12; // rcx
  NTSTATUS v13; // ebx
  unsigned int v15; // eax
  _DWORD *v16; // r10
  ULONGLONG v17; // r8
  ULONGLONG pullResult[3]; // [rsp+20h] [rbp-18h] BYREF

  pullResult[0] = 0LL;
  *a7 = 0;
  Response = PciDoeFindResponse();
  v11 = Response;
  if ( !Response )
  {
    v12 = a6;
    v13 = -1073741275;
    *a6 = -1073740694;
    goto LABEL_3;
  }
  v12 = (_DWORD *)*(unsigned int *)(Response + 32);
  *a6 = (_DWORD)v12;
  if ( *(_DWORD *)(Response + 32) )
  {
LABEL_7:
    v13 = 0;
    goto LABEL_4;
  }
  v15 = *(_DWORD *)(Response + 36);
  if ( !v15 )
  {
    *v9 = 0;
    goto LABEL_7;
  }
  if ( a5 >= v15 )
  {
    v13 = RtlULongLongMult(4uLL, *(unsigned int *)(v11 + 36), pullResult);
    if ( v13 >= 0 )
    {
      v13 = 0;
      v17 = pullResult[0];
      *v16 = *(_DWORD *)(v11 + 36);
      memmove(a8, *(const void **)(v11 + 40), v17);
      goto LABEL_4;
    }
  }
  else
  {
    *v9 = v15;
    v13 = -1073741789;
  }
LABEL_3:
  if ( v10 )
LABEL_4:
    PciDoeFreeResponse(v12, v11);
  return (unsigned int)v13;
}
