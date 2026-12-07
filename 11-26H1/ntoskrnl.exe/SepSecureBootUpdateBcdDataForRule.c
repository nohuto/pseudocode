/*
 * XREFs of SepSecureBootUpdateBcdDataForRule
 * Callers:
 *     SepSecureBootCorrectBcd
 * Callees:
 *     BcdGetElementData
 *     BcdSetElementDataWithFlags
 *     BiDeleteElement
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     SepSecureBootValidateBcdDataAgainstBcdRule
 */

__int64 __fastcall SepSecureBootUpdateBcdDataForRule(__int64 a1, void *a2, _BYTE *a3)
{
  __int64 v3; // rdi
  void *v4; // rbp
  __int64 v5; // rsi
  ULONG v9; // r14d
  int v10; // ebx
  int v11; // eax
  ULONG v12; // edx
  NTSTATUS ElementData; // eax
  BCD_FLAGS v14; // r8d
  __int64 *p_Buffer; // rdx
  PVOID Pool2; // rax
  __int64 v17; // r9
  ULONG BufferSize; // [rsp+70h] [rbp+8h] BYREF
  __int64 Buffer; // [rsp+80h] [rbp+18h] BYREF

  v3 = *(unsigned int *)(a1 + 8);
  v4 = 0LL;
  v5 = qword_140E68260;
  Buffer = 0LL;
  *a3 = 0;
  v9 = 8;
  if ( (*(_BYTE *)(v3 + v5) & 0x1F) != 8 )
  {
    v12 = *(_DWORD *)(a1 + 4);
    BufferSize = 8;
    ElementData = BcdGetElementData(a2, v12, &Buffer, &BufferSize);
    if ( ElementData == STATUS_BUFFER_TOO_SMALL || ElementData == STATUS_BUFFER_OVERFLOW )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, BufferSize, 'bSeS');
      v4 = Pool2;
      if ( !Pool2 )
      {
        return (unsigned int)-1073741670;
      }
      v10 = BcdGetElementData(a2, *(_DWORD *)(a1 + 4), Pool2, &BufferSize);
      if ( v10 < 0 )
      {
LABEL_30:
        ExFreePoolWithTag(v4, 'bSeS');
        return (unsigned int)v10;
      }
      p_Buffer = (__int64 *)v4;
    }
    else
    {
      if ( ElementData < 0 )
      {
        goto LABEL_16;
      }
      p_Buffer = &Buffer;
    }
    v10 = SepSecureBootValidateBcdDataAgainstBcdRule(a1, p_Buffer, BufferSize);
    if ( v10 >= 0 )
    {
      goto LABEL_29;
    }
LABEL_16:
    if ( (*(_WORD *)(v3 + v5) & 0x1F) != 0 )
    {
      if ( (*(_WORD *)(v3 + v5) & 0x1F) == 1 )
      {
        v17 = v5 + 2;
        v9 = 1;
      }
      else
      {
        if ( (*(_WORD *)(v3 + v5) & 0x1F) != 5 && (*(_WORD *)(v3 + v5) & 0x1F) != 6 && (*(_WORD *)(v3 + v5) & 0x1F) != 7 )
        {
          if ( (*(_WORD *)(v3 + v5) & 0x1F) == 8 )
          {
            v10 = -1073741275;
          }
          else
          {
            v10 = -1069350909;
          }
          goto LABEL_29;
        }
        v17 = v5 + 2;
      }
    }
    else
    {
      v9 = *(unsigned __int16 *)(v3 + v5 + 2);
      v17 = v5 + 4;
    }
    v10 = BcdSetElementDataWithFlags(a2, *(_DWORD *)(a1 + 4), v14, (PVOID)(v3 + v17), v9);
    if ( v10 >= 0 )
    {
      *a3 = 1;
    }
LABEL_29:
    if ( !v4 )
    {
      return (unsigned int)v10;
    }
    goto LABEL_30;
  }
  v10 = 0;
  if ( !*(_WORD *)(v3 + v5 + 2) )
  {
    v11 = BiDeleteElement((unsigned __int64)a2, *(_DWORD *)(a1 + 4));
    v10 = v11;
    if ( v11 == -1073741275 )
    {
      return 0;
    }
    else if ( v11 >= 0 )
    {
      *a3 = 1;
    }
  }
  return (unsigned int)v10;
}
