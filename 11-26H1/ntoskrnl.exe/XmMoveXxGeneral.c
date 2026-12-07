/*
 * XREFs of XmMoveXxGeneral
 * Callers:
 *     <none>
 * Callees:
 *     XmEvaluateAddressSpecifier
 *     XmSetSourceValue
 */

__int64 __fastcall XmMoveXxGeneral(__int64 a1)
{
  int v1; // eax
  __int64 result; // rax
  int v4; // eax
  int v5; // eax
  bool v6; // zf
  int v7; // eax
  __int64 v8; // rdx
  unsigned int v9; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 112) & 1;
  v9 = 0;
  *(_DWORD *)(a1 + 120) = v1;
  result = XmEvaluateAddressSpecifier(a1, (int *)&v9);
  if ( result )
  {
    XmSetSourceValue(a1, (unsigned __int16 *)result);
    v4 = *(_DWORD *)(a1 + 112) & 8;
    if ( *(_DWORD *)(a1 + 120) )
    {
      if ( v4 )
      {
        v5 = *(__int16 *)(a1 + 108);
      }
      else
      {
        v5 = *(unsigned __int16 *)(a1 + 108);
      }
    }
    else if ( v4 )
    {
      v5 = *(char *)(a1 + 108);
    }
    else
    {
      v5 = *(unsigned __int8 *)(a1 + 108);
    }
    v6 = *(_BYTE *)(a1 + 138) == 0;
    *(_DWORD *)(a1 + 108) = v5;
    if ( v6 )
    {
      *(_WORD *)(a1 + 110) = 0;
      v7 = 1;
    }
    else
    {
      v7 = 3;
    }
    v8 = v9 + 6LL;
    *(_DWORD *)(a1 + 120) = v7;
    result = 1LL;
    *(_QWORD *)(a1 + 88) = a1 + 4 * v8;
  }
  return result;
}
