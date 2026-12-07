/*
 * XREFs of ?InitializeUserModeDriverNames@ADAPTER_RENDER@@AEAAJPEAU_UNICODE_STRING@@0@Z
 * Callers:
 *     ?Initialize@ADAPTER_RENDER@@QEAAJXZ
 * Callees:
 *     ?RtlStringCbLengthW@@YAJPEBG_KPEA_K@Z
 */

__int64 __fastcall ADAPTER_RENDER::InitializeUserModeDriverNames(
        ADAPTER_RENDER *this,
        struct _UNICODE_STRING *a2,
        struct _UNICODE_STRING *a3)
{
  int v3; // ebx
  unsigned __int64 v4; // r9
  wchar_t *Buffer; // r15
  unsigned int v6; // edi
  unsigned __int64 Length; // rdx
  unsigned int v8; // esi
  int v11; // eax
  unsigned __int64 v12; // rdx
  unsigned __int16 v13; // r8
  __int64 v14; // rax
  __int64 result; // rax
  unsigned __int64 v16; // [rsp+68h] [rbp+10h] BYREF

  v3 = *(_DWORD *)(&a2->MaximumLength + 1);
  v4 = 0LL;
  Buffer = a2->Buffer;
  v6 = 0;
  Length = a2->Length;
  v8 = 0;
  v16 = 0LL;
  while ( 1 )
  {
    if ( v8 >= 6 || !Length )
    {
      return v6;
    }
    Buffer += v4 >> 1;
    v11 = RtlStringCbLengthW(Buffer, Length, &v16);
    v6 = v11;
    if ( v11 < 0 )
    {
      break;
    }
    v4 = v16;
    v13 = v16;
    if ( v12 > v16 )
    {
      v4 = v16 + 2;
      v16 += 2LL;
    }
    v14 = v8;
    Length = v12 - (unsigned __int16)v4;
    ++v8;
    a3[v14].Length = v13;
    a3[v14].MaximumLength = v4;
    *(_DWORD *)(&a3[v14].MaximumLength + 1) = v3;
    a3[v14].Buffer = Buffer;
  }
  WdLogSingleEntry3(3LL, v8, *((_QWORD *)this + 2), v11);
  result = 0LL;
  WdLogGlobalForLineNumber = 3732;
  if ( !v8 )
  {
    return v6;
  }
  return result;
}
