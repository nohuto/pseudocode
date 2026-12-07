/*
 * XREFs of AslRegistryGetStringExpand
 * Callers:
 *     AslEnvBuildBasic
 * Callees:
 *     AslEnvExpandStrings2
 *     AslEnvGetProcessWowInfo
 *     AslFree
 *     AslLogCallPrintf
 *     AslRegistryGetString
 */

__int64 __fastcall AslRegistryGetStringExpand(wchar_t **a1, void *a2, const WCHAR *a3, WCHAR *a4)
{
  _WORD *Heap; // rdi
  int String; // eax
  wchar_t *v8; // rsi
  int v9; // ebx
  int ProcessWowInfo; // eax
  __int64 v11; // r8
  unsigned __int16 v12; // r15
  unsigned __int16 v13; // r12
  wchar_t *v14; // rbx
  __int64 v16; // [rsp+28h] [rbp-28h]
  unsigned __int16 v17[2]; // [rsp+40h] [rbp-10h] BYREF
  unsigned __int16 v18; // [rsp+44h] [rbp-Ch] BYREF
  wchar_t *Str; // [rsp+48h] [rbp-8h] BYREF

  Heap = 0LL;
  v17[0] = -1;
  Str = 0LL;
  v18 = -1;
  String = AslRegistryGetString(&Str, a2, a3);
  v8 = Str;
  v9 = String;
  if ( String < 0 )
  {
    goto LABEL_16;
  }
  if ( !wcschr(Str, 0x25u) )
  {
    *a1 = v8;
    return 0;
  }
  ProcessWowInfo = AslEnvGetProcessWowInfo(&v18, v17);
  v9 = ProcessWowInfo;
  if ( ProcessWowInfo >= 0 )
  {
    Str = (wchar_t *)260;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x208uLL);
    if ( !Heap )
    {
      v11 = 1484LL;
LABEL_8:
      AslLogCallPrintf(1LL, (__int64)"AslRegistryGetStringExpand", v11, (__int64)"Out of memory");
      v9 = -1073741801;
      goto LABEL_16;
    }
    v12 = v17[0];
    v13 = v18;
    v9 = AslEnvExpandStrings2(a4, v8, Heap, 0x104uLL, &Str, v18, v17[0]);
    if ( v9 == -1073741789 )
    {
      AslFree(NtCurrentPeb()->ProcessHeap, Heap);
      v14 = Str;
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (_QWORD)Str);
      if ( !Heap )
      {
        v11 = 1502LL;
        goto LABEL_8;
      }
      v9 = AslEnvExpandStrings2(a4, v8, Heap, (unsigned __int64)v14, &Str, v13, v12);
    }
    if ( v9 >= 0 )
    {
      *a1 = Heap;
      Heap = 0LL;
      v9 = 0;
    }
    else
    {
      LODWORD(v16) = v9;
      AslLogCallPrintf(
        1LL,
        (__int64)"AslRegistryGetStringExpand",
        1517LL,
        (__int64)"AslEnvExpandStrings2 failed to expand strings for %ws [%x]",
        v8,
        v16);
    }
    goto LABEL_16;
  }
  AslLogCallPrintf(
    1LL,
    (__int64)"AslRegistryGetStringExpand",
    1472LL,
    (__int64)"AslEnvGetProcessWowInfo failed [%x]",
    ProcessWowInfo);
LABEL_16:
  if ( v8 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
  }
  if ( Heap )
  {
    AslFree(NtCurrentPeb()->ProcessHeap, Heap);
  }
  return (unsigned int)v9;
}
