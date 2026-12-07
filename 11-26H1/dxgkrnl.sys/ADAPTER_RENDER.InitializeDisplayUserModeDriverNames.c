/*
 * XREFs of ?InitializeDisplayUserModeDriverNames@ADAPTER_RENDER@@AEAAJPEAU_UNICODE_STRING@@0@Z
 * Callers:
 *     ?Initialize@ADAPTER_RENDER@@QEAAJXZ
 * Callees:
 *     ?RtlStringCbLengthW@@YAJPEBG_KPEA_K@Z
 */

__int64 __fastcall ADAPTER_RENDER::InitializeDisplayUserModeDriverNames(
        ADAPTER_RENDER *this,
        struct _UNICODE_STRING *a2,
        struct _UNICODE_STRING *a3)
{
  int v3; // ebx
  unsigned __int64 v4; // r9
  wchar_t *Buffer; // r14
  unsigned __int64 Length; // rsi
  unsigned int v9; // edx
  int v10; // edi
  int v11; // eax
  unsigned __int16 v12; // r8
  __int64 result; // rax
  unsigned __int64 v14; // [rsp+68h] [rbp+10h] BYREF

  v3 = *(_DWORD *)(&a2->MaximumLength + 1);
  v4 = 0LL;
  Buffer = a2->Buffer;
  Length = a2->Length;
  v9 = 0;
  v14 = 0LL;
  v10 = 0;
  while ( !v10 && Length )
  {
    Buffer += v4 >> 1;
    v11 = RtlStringCbLengthW(Buffer, Length, &v14);
    v9 = v11;
    if ( v11 < 0 )
    {
      WdLogSingleEntry3(3LL, 0LL, *((_QWORD *)this + 2), v11);
      result = 0LL;
      WdLogGlobalForLineNumber = 3798;
      return result;
    }
    v4 = v14;
    v12 = v14;
    if ( Length > v14 )
    {
      v4 = v14 + 2;
      v14 += 2LL;
    }
    Length -= (unsigned __int16)v4;
    v10 = 1;
    a3->Length = v12;
    a3->MaximumLength = v4;
    *(_DWORD *)(&a3->MaximumLength + 1) = v3;
    a3->Buffer = Buffer;
  }
  return v9;
}
