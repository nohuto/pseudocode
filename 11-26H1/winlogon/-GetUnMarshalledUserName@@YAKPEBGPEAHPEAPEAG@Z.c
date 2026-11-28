/*
 * XREFs of ?GetUnMarshalledUserName@@YAKPEBGPEAHPEAPEAG@Z @ 0x14009CE58
 * Callers:
 *     ParseUserInfo @ 0x14009D49C (ParseUserInfo.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1400172C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x140040E94 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

__int64 __fastcall GetUnMarshalledUserName(const WCHAR *a1, int *a2, unsigned __int16 **a3)
{
  unsigned __int16 *v3; // rdi
  unsigned int v6; // ebx
  unsigned __int16 **v7; // rsi
  unsigned __int64 v8; // rbx
  HANDLE ProcessHeap; // rax
  unsigned __int16 *v10; // rax
  HANDLE v11; // rax
  unsigned __int64 v13[5]; // [rsp+20h] [rbp-28h] BYREF
  int v14; // [rsp+60h] [rbp+18h] BYREF
  PVOID Buffer; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0LL;
  *a3 = 0LL;
  v13[0] = 0LL;
  v14 = 0;
  Buffer = 0LL;
  if ( !CredUnmarshalCredentialW(a1, (PCRED_MARSHAL_TYPE)&v14, &Buffer) )
  {
    *a2 = 0;
    v6 = 0;
    goto LABEL_10;
  }
  *a2 = 1;
  if ( ((v14 - 2) & 0xFFFFFFFD) != 0 )
    goto LABEL_5;
  v7 = (unsigned __int16 **)Buffer;
  if ( (int)StringCchLengthW(*(const unsigned __int16 **)Buffer, 0x7FFFFFFFLL, v13) < 0 )
    goto LABEL_5;
  v8 = v13[0] + 1;
  ProcessHeap = GetProcessHeap();
  v10 = (unsigned __int16 *)HeapAlloc(ProcessHeap, 8u, 2 * v8);
  v3 = v10;
  if ( v10 )
  {
    if ( (int)StringCchCopyW(v10, v8, *v7) < 0 )
    {
LABEL_5:
      v6 = 13;
      goto LABEL_10;
    }
    v6 = 0;
    *a3 = v3;
    v3 = 0LL;
  }
  else
  {
    v6 = 14;
  }
LABEL_10:
  if ( Buffer )
    CredFree(Buffer);
  if ( v3 )
  {
    v11 = GetProcessHeap();
    HeapFree(v11, 0, v3);
  }
  return v6;
}
