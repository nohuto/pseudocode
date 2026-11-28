/*
 * XREFs of LegacyGroupInterfaces @ 0x14002945C
 * Callers:
 *     CreateFunctionList @ 0x140028AC8 (CreateFunctionList.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x140008434 (WPP_RECORDER_SF_.c)
 *     CleanFunctionList @ 0x14000DEA4 (CleanFunctionList.c)
 *     InitializeFunctionAssoc @ 0x14000DF60 (InitializeFunctionAssoc.c)
 *     RecordStartFailData @ 0x14001049C (RecordStartFailData.c)
 *     GetFunctionInterfaceListBase @ 0x140029640 (GetFunctionInterfaceListBase.c)
 */

__int64 __fastcall LegacyGroupInterfaces(__int64 a1, char **a2, unsigned int *a3)
{
  __int64 v5; // rdx
  __int64 v6; // rdi
  unsigned int v7; // ebx
  int v8; // edx
  int v9; // edx
  char *Pool2; // rbp
  unsigned int v11; // ebx
  __int64 result; // rax
  unsigned int i; // esi
  __int64 FunctionInterfaceListBase; // rax
  __int64 v15; // r14
  int v16; // r15d
  size_t Size; // [rsp+30h] [rbp-38h]
  unsigned int v18; // [rsp+78h] [rbp+10h] BYREF

  *a2 = 0LL;
  v5 = 0LL;
  v18 = 0;
  v6 = a1;
  *a3 = 0;
  v7 = 0;
  while ( GetFunctionInterfaceListBase(a1, v5, &v18) )
  {
    ++v7;
    a1 = v6;
    v5 = v7;
  }
  if ( !v7 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(v6 + 1368), v8, 8, 64, (__int64)&WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids);
    }
    LODWORD(Size) = 9;
    v11 = -1073741668;
    RecordStartFailData(v6, 0xC000009C, 0, -1610612730, 1128680497, *(void **)(v6 + 48), Size);
    return v11;
  }
  Pool2 = (char *)ExAllocatePool2(64LL, 88LL * v7, 1130525525LL);
  if ( !Pool2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(v6 + 1368), v9, 8, 65, (__int64)&WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids);
    }
    LODWORD(Size) = 0;
    v11 = -1073741670;
    RecordStartFailData(v6, 0xC000009A, 0, -1610612731, 1128680498, 0LL, Size);
    return v11;
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= v7 )
    {
      *a2 = Pool2;
      result = 0LL;
      *a3 = v7;
      return result;
    }
    FunctionInterfaceListBase = GetFunctionInterfaceListBase(v6, i, &v18);
    v15 = 88LL * i;
    if ( FunctionInterfaceListBase )
    {
      v16 = InitializeFunctionAssoc(
              v6,
              (__int64)&Pool2[v15],
              *(unsigned __int8 *)(*(_QWORD *)FunctionInterfaceListBase + 2LL),
              v18);
      if ( v16 < 0 )
        break;
    }
    Pool2[v15 + 4] = i;
  }
  CleanFunctionList(Pool2, v7);
  return (unsigned int)v16;
}
