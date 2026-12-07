/*
 * XREFs of PciDoeGetPreviousResponse
 * Callers:
 *     PciDoeInterface_GetDoePreviousResponse
 *     PciDoeInterface_SendDoeRequest
 * Callees:
 *     memmove
 *     PciDoeFindResponse
 *     PciDoeFreeResponse
 *     RtlULongLongMult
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
  _QWORD *Response; // rax
  unsigned int *v9; // r10
  char v10; // r11
  _QWORD *v11; // rdi
  __int64 v12; // rcx
  NTSTATUS v13; // ebx
  unsigned int v15; // eax
  _DWORD *v16; // r10
  ULONGLONG v17; // r8
  ULONGLONG pullResult[3]; // [rsp+20h] [rbp-18h] BYREF

  pullResult[0] = 0LL;
  *a7 = 0;
  Response = PciDoeFindResponse(a1, a2, a3);
  v11 = Response;
  if ( !Response )
  {
    v12 = (__int64)a6;
    v13 = STATUS_NOT_FOUND;
    *a6 = -1073740694;
    goto LABEL_3;
  }
  v12 = *((unsigned int *)Response + 8);
  *a6 = v12;
  if ( *((_DWORD *)Response + 8) )
  {
LABEL_7:
    v13 = 0;
    goto LABEL_4;
  }
  v15 = *((_DWORD *)Response + 9);
  if ( !v15 )
  {
    *v9 = 0;
    goto LABEL_7;
  }
  if ( a5 >= v15 )
  {
    v13 = RtlULongLongMult(4uLL, *((unsigned int *)v11 + 9), pullResult);
    if ( v13 >= 0 )
    {
      v13 = 0;
      v17 = pullResult[0];
      *v16 = *((_DWORD *)v11 + 9);
      memmove(a8, (const void *)v11[5], v17);
      goto LABEL_4;
    }
  }
  else
  {
    *v9 = v15;
    v13 = STATUS_BUFFER_TOO_SMALL;
  }
LABEL_3:
  if ( v10 )
  {
LABEL_4:
    PciDoeFreeResponse(v12, v11);
  }
  return (unsigned int)v13;
}
