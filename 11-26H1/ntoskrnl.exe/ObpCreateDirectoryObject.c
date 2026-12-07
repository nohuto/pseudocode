/*
 * XREFs of ObpCreateDirectoryObject
 * Callers:
 *     NtCreateDirectoryObject
 *     NtCreateDirectoryObjectEx
 * Callees:
 *     memset_0
 *     ObCreateObjectEx
 *     ObfDereferenceObject
 *     ObInsertObjectEx
 *     ObReferenceObjectByHandle
 *     RtlIsSandboxedToken
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall ObpCreateDirectoryObject(__int64 *a1, int a2, volatile void *a3, void *a4, int a5)
{
  PVOID v8; // rsi
  char PreviousMode; // r14
  __int64 ULong64FromUser; // rax
  int inserted; // edi
  _QWORD *v12; // rdi
  int v13; // r13d
  int v14; // edx
  int v15; // eax
  int Object; // [rsp+20h] [rbp-98h]
  PVOID v18; // [rsp+60h] [rbp-58h] BYREF
  PVOID v19; // [rsp+68h] [rbp-50h] BYREF
  __int64 v20[9]; // [rsp+70h] [rbp-48h] BYREF

  v20[0] = 0LL;
  v19 = 0LL;
  v8 = 0LL;
  v18 = 0LL;
  if ( (a5 & 0xFFFFFFFC) != 0 )
  {
    goto LABEL_23;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( !PreviousMode )
  {
    goto LABEL_5;
  }
  if ( (a5 & 2) != 0 )
  {
LABEL_23:
    inserted = -1073741581;
    goto LABEL_18;
  }
  ULong64FromUser = RtlReadULong64FromUser((__int64)a1);
  RtlWriteULong64ToUser(a1, ULong64FromUser);
LABEL_5:
  if ( !a4
    || (v18 = 0LL,
        inserted = ObReferenceObjectByHandle(a4, 3u, ObpDirectoryObjectType, PreviousMode, &v18, 0LL),
        v8 = v18,
        inserted >= 0) )
  {
    inserted = ObCreateObjectEx(PreviousMode, ObpDirectoryObjectType, a3, PreviousMode, Object, 344, 0, 0, &v19, 0LL);
    if ( inserted >= 0 )
    {
      v12 = v19;
      memset_0(v19, 0, 0x158uLL);
      v12[37] = 0LL;
      *((_DWORD *)v12 + 85) = -1;
      v13 = 0;
      if ( v8 )
      {
        v13 = 4;
        v12[39] = v8;
        v8 = 0LL;
        v18 = 0LL;
        if ( RtlIsSandboxedToken(0LL, PreviousMode) )
        {
          v13 = 20;
        }
      }
      v14 = v13 | 8;
      if ( (a5 & 1) == 0 )
      {
        v14 = v13;
      }
      v15 = v14 | 0x20;
      if ( (a5 & 2) == 0 )
      {
        v15 = v14;
      }
      *((_DWORD *)v12 + 84) |= v15;
      inserted = ObInsertObjectEx(v12, 0LL, a2, 0, 0, 0LL, v20);
      v19 = 0LL;
      if ( PreviousMode )
      {
        RtlWriteULong64ToUser(a1, v20[0]);
      }
      else
      {
        *a1 = v20[0];
      }
    }
  }
LABEL_18:
  if ( v8 )
  {
    ObfDereferenceObject(v8);
  }
  if ( v19 )
  {
    ObfDereferenceObject(v19);
  }
  return (unsigned int)inserted;
}
