/*
 * XREFs of ExpCreateOutputSIGNATURE
 * Callers:
 *     ExpTranslateEfiPath
 *     ExpTranslateNtPath
 * Callees:
 *     ExFreePoolWithTag
 *     RtlStringFromGUIDEx
 *     swprintf_s
 *     wcscat_s
 *     wcscpy_s
 */

NTSTATUS __fastcall ExpCreateOutputSIGNATURE(
        __int64 a1,
        unsigned int *a2,
        GUID *a3,
        unsigned int *a4,
        _QWORD *a5,
        _QWORD *a6,
        wchar_t *Src,
        char a8)
{
  unsigned int v8; // ebx
  __int64 v10; // rdi
  __int64 v11; // rbp
  unsigned int v12; // r15d
  NTSTATUS result; // eax
  __int64 v14; // rsi
  __int64 v15; // rax
  __int64 v16; // r12
  __int64 v17; // r12
  __int64 v18; // rsi
  UNICODE_STRING GuidString; // [rsp+30h] [rbp-48h] BYREF

  v8 = 93;
  GuidString = 0LL;
  if ( a8 != 1 )
  {
    v8 = 63;
  }
  v10 = -1LL;
  if ( Src )
  {
    v11 = -1LL;
    do
    {
      ++v11;
    }
    while ( Src[v11] );
    v8 += v11;
  }
  else
  {
    LODWORD(v11) = 0;
  }
  v12 = 2 * v8 + 12;
  if ( *a2 >= v12 )
  {
    *(_DWORD *)a1 = 1;
    *(_DWORD *)(a1 + 4) = v12;
    *(_DWORD *)(a1 + 8) = 2;
    wcscpy_s((wchar_t *)(a1 + 12), v8, L"signature(");
    v14 = -1LL;
    do
    {
      ++v14;
    }
    while ( *(_WORD *)(a1 + 2 * v14 + 12) );
    if ( a8 == 1 )
    {
      result = RtlStringFromGUIDEx(a3, &GuidString, 1u);
      if ( result < 0 )
      {
        return result;
      }
      wcscat_s((wchar_t *)(a1 + 2 * ((unsigned int)v14 + 6LL)), v8 - (unsigned int)v14, GuidString.Buffer);
      ExFreePoolWithTag(GuidString.Buffer, 0);
      LODWORD(v15) = GuidString.Length >> 1;
    }
    else
    {
      v16 = a1 + 2LL * (unsigned int)v14;
      swprintf_s((wchar_t *)(v16 + 12), v8 - (unsigned int)v14, L"%08x", a3->Data1);
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( *(_WORD *)(v16 + 2 * v15 + 12) );
    }
    v17 = (unsigned int)(v14 + v15);
    v18 = a1 + 2 * v17;
    swprintf_s((wchar_t *)(v18 + 12), v8 - (unsigned int)v17, L"-%08x-%016I64x-%016I64x)", *a4, *a5, *a6);
    result = 0;
    do
    {
      ++v10;
    }
    while ( *(_WORD *)(v18 + 2 * v10 + 12) );
    if ( (_DWORD)v11 )
    {
      wcscpy_s((wchar_t *)(a1 + 2 * ((unsigned int)(v10 + v17) + 6LL)), v8 - ((_DWORD)v10 + (_DWORD)v17), Src);
      result = 0;
    }
  }
  else
  {
    result = STATUS_BUFFER_TOO_SMALL;
  }
  *a2 = v12;
  return result;
}
