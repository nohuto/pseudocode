/*
 * XREFs of IopSymlinkCreateECP
 * Callers:
 *     IopParseDevice
 * Callees:
 *     IopSymlinkAllocateAndAddECP
 *     IopSymlinkInitializeSymlinkInfo
 *     memmove
 */

__int64 __fastcall IopSymlinkCreateECP(IRP *a1, struct _FILE_OBJECT *a2, unsigned __int16 *a3, __int16 a4, _QWORD *a5)
{
  unsigned int v6; // r8d
  char v7; // bp
  struct _FILE_OBJECT *RelatedFileObject; // rbx
  _QWORD *v10; // r14
  __int64 result; // rax
  unsigned __int16 v12; // bx
  _QWORD *v13; // rsi
  size_t v14; // r8
  const void *v15; // rdx
  char *v16; // rcx
  _QWORD *FileObjectExtension; // rbx
  int v18; // r8d
  __int64 v19; // rbx
  int v20; // esi
  __int16 v21; // dx
  PVOID EcpContext; // [rsp+98h] [rbp+10h] BYREF

  EcpContext = 0LL;
  v6 = *a3;
  v7 = 0;
  if ( v6 > 2 && *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * ((unsigned __int64)v6 >> 1) - 2) == 92 )
  {
    LOWORD(v6) = v6 - 2;
    v7 = 1;
    *a3 = v6;
  }
  RelatedFileObject = a2->RelatedFileObject;
  v10 = a5;
  if ( !RelatedFileObject )
  {
    result = IopSymlinkAllocateAndAddECP(a1, &EcpContext, v6);
    if ( (int)result < 0 )
    {
      goto LABEL_8;
    }
    v12 = *a3;
    v13 = EcpContext;
    v14 = *a3;
    v15 = (const void *)*((_QWORD *)a3 + 1);
    v16 = (char *)EcpContext + 32;
    *((_WORD *)EcpContext + 3) = 0;
    v13[3] = v16;
    *((_WORD *)v13 + 2) = a4;
    *((_WORD *)v13 + 8) = 0;
    *((_WORD *)v13 + 9) = v12;
    *(_DWORD *)v13 = 0;
    v13[1] = 0LL;
    memmove(v16, v15, v14);
    *((_WORD *)v13 + 8) += v12;
    goto LABEL_7;
  }
  FileObjectExtension = RelatedFileObject->FileObjectExtension;
  if ( !FileObjectExtension )
  {
    LOWORD(v18) = *a3;
    goto LABEL_15;
  }
  v19 = FileObjectExtension[6];
  v18 = *a3;
  if ( !v19 )
  {
LABEL_15:
    result = IopSymlinkAllocateAndAddECP(a1, &EcpContext, v18);
    if ( (int)result >= 0 )
    {
      v13 = EcpContext;
      IopSymlinkInitializeSymlinkInfo(
        (__int64)EcpContext,
        *a3 + 32,
        *((const void **)a3 + 1),
        *a3,
        0,
        0LL,
        0,
        a4,
        0,
        0LL);
LABEL_7:
      *v10 = v13;
      result = 0LL;
      goto LABEL_8;
    }
    goto LABEL_8;
  }
  v20 = v18 + *(unsigned __int16 *)(v19 + 16);
  if ( (unsigned int)(v20 + 2) < 0xFFFF )
  {
    result = IopSymlinkAllocateAndAddECP(a1, &EcpContext, (unsigned __int16)v20 + 2);
    if ( (int)result >= 0 )
    {
      v21 = v20 + 34;
      v13 = EcpContext;
      IopSymlinkInitializeSymlinkInfo(
        (__int64)EcpContext,
        v21,
        *((const void **)a3 + 1),
        *a3,
        0,
        *(void **)(v19 + 24),
        *(_WORD *)(v19 + 16),
        *(_WORD *)(v19 + 4),
        *(_WORD *)(v19 + 2),
        0LL);
      *(_WORD *)v13 = *(_WORD *)v19 + *((_WORD *)v13 + 8) - *(_WORD *)(v19 + 16);
      goto LABEL_7;
    }
  }
  else
  {
    result = 3221225734LL;
  }
LABEL_8:
  if ( v7 )
  {
    *a3 += 2;
  }
  if ( (int)result < 0 )
  {
    *v10 = 0LL;
  }
  return result;
}
