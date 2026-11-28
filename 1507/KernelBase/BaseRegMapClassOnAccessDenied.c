/*
 * XREFs of BaseRegMapClassOnAccessDenied @ 0x1800C39CC
 * Callers:
 *     CreateMultipartUserClassKey @ 0x1800C3BD4 (CreateMultipartUserClassKey.c)
 *     BaseRegCreateKeyInternal @ 0x1800C3FCC (BaseRegCreateKeyInternal.c)
 * Callees:
 *     BaseRegTranslateToUserClassKey @ 0x18004C7D4 (BaseRegTranslateToUserClassKey.c)
 *     Wow64NtOpenKey @ 0x18004EB10 (Wow64NtOpenKey.c)
 */

__int64 __fastcall BaseRegMapClassOnAccessDenied(__int64 a1, HANDLE *a2, _UNICODE_STRING *a3, _DWORD *a4, HANDLE a5)
{
  NTSTATUS v9; // ebx
  _WORD *v10; // rax
  USHORT v12; // ax
  WCHAR *Heap; // rax
  USHORT v14; // di
  unsigned __int64 v15; // rbx
  int v16; // eax
  UNICODE_STRING SourceString; // [rsp+30h] [rbp-50h] BYREF
  USHORT v18; // [rsp+40h] [rbp-40h] BYREF
  PWCH Buffer; // [rsp+48h] [rbp-38h]
  __int128 v20; // [rsp+50h] [rbp-30h] BYREF
  USHORT *v21; // [rsp+60h] [rbp-20h]
  int v22; // [rsp+68h] [rbp-18h]
  __int128 v23; // [rsp+70h] [rbp-10h]
  USHORT v24; // [rsp+A0h] [rbp+20h] BYREF

  SourceString.Buffer = 0LL;
  v9 = -1073741790;
  if ( (*(_BYTE *)a1 & 4) != 0 && *a4 )
  {
    if ( *a2 )
    {
      NtClose(*a2);
      *a2 = 0LL;
    }
    v10 = *(_WORD **)(a1 + 16);
    *a4 = 0;
    SourceString.MaximumLength = *v10 + 362;
    SourceString.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, SourceString.MaximumLength);
    if ( !SourceString.Buffer )
      return 3221225495LL;
    v9 = BaseRegTranslateToUserClassKey(a1, &SourceString, &v24);
    if ( v9 >= 0 )
    {
      v12 = SourceString.MaximumLength - v24 + 2;
      a3->MaximumLength = v12;
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
      a3->Buffer = Heap;
      if ( Heap )
      {
        v14 = v24;
        Buffer = SourceString.Buffer;
        v18 = v24;
        v15 = 2 * (((unsigned __int64)v24 + 2) >> 1);
        SourceString.Buffer = (PWCH)((char *)SourceString.Buffer + v15);
        SourceString.MaximumLength += -2 - v24;
        SourceString.Length += -2 - v24;
        RtlCopyUnicodeString(a3, &SourceString);
        SourceString.Buffer = (PWCH)((char *)SourceString.Buffer - v15);
        SourceString.Length += v14 + 2;
        *((_QWORD *)&v20 + 1) = 0LL;
        v21 = &v18;
        SourceString.MaximumLength += v14 + 2;
        LODWORD(v20) = 48;
        v22 = 64;
        v23 = 0LL;
        if ( a5 )
          v16 = Wow64NtOpenKey(a2, 0x2000000u, &v20, 0, a5);
        else
          v16 = Wow64NtOpenKey(a2, 0x2000000u, &v20, 0, 0LL);
        v9 = v16;
        if ( v16 < 0 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a3->Buffer);
          a3->Buffer = 0LL;
        }
      }
      else
      {
        v9 = -1073741801;
      }
    }
    if ( SourceString.Buffer )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, SourceString.Buffer);
  }
  return (unsigned int)v9;
}
