/*
 * XREFs of PopBcdCopyLoaderObjectSettings
 * Callers:
 *     PopBcdEstablishResumeObject
 * Callees:
 *     BcdSetElementDataWithFlags
 *     BiDeleteElement
 *     ExFreePoolWithTag
 *     PopBcdReadElement
 */

__int64 __fastcall PopBcdCopyLoaderObjectSettings(HANDLE BcdObjectHandle, HANDLE a2)
{
  PVOID v3; // rcx
  __int64 v4; // rdi
  ULONG v6; // esi
  int v7; // eax
  BCD_FLAGS v8; // r8d
  int v9; // ebx
  ULONG BcdElement[4]; // [rsp+30h] [rbp-10h]
  ULONG BufferSize; // [rsp+80h] [rbp+40h] BYREF
  PVOID Buffer; // [rsp+88h] [rbp+48h] BYREF

  BufferSize = 0;
  v3 = 0LL;
  BcdElement[0] = 369098768;
  Buffer = 0LL;
  v4 = 0LL;
  BcdElement[1] = 369098825;
  while ( (unsigned int)v4 < 2 )
  {
    v6 = BcdElement[v4];
    v7 = PopBcdReadElement(BcdObjectHandle, v6, &Buffer, &BufferSize);
    v9 = v7;
    if ( v7 < 0 )
    {
      if ( v7 != -1073741275
        || (v9 = BiDeleteElement((unsigned __int64)a2, v6), ((v9 + 0x80000000) & 0x80000000) == 0) && v9 != -1073741275 )
      {
        v3 = Buffer;
        goto LABEL_13;
      }
      v3 = Buffer;
    }
    else
    {
      v9 = BcdSetElementDataWithFlags(a2, v6, v8, Buffer, BufferSize);
      ExFreePoolWithTag(Buffer, 0);
      v3 = 0LL;
      Buffer = 0LL;
      if ( v9 < 0 )
      {
        return (unsigned int)v9;
      }
    }
    v4 = (unsigned int)(v4 + 1);
  }
  v9 = 0;
LABEL_13:
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
  return (unsigned int)v9;
}
