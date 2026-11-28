/*
 * XREFs of EfsSetEfsStreamInfo @ 0x140119290
 * Callers:
 *     EfsResetStreamTransition @ 0x140118EF0 (EfsResetStreamTransition.c)
 *     EfsSetStreamTransition @ 0x1401194C0 (EfsSetStreamTransition.c)
 *     EfsCreateEmptyOrRemoveStreamTransitionMetadata @ 0x14011A398 (EfsCreateEmptyOrRemoveStreamTransitionMetadata.c)
 *     EfsEncryptFile @ 0x14011A888 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x14011B054 (EfsModifyEfsState.c)
 *     EfsReadEfsData @ 0x1401F2EC8 (EfsReadEfsData.c)
 * Callees:
 *     memmove @ 0x14005A340 (memmove.c)
 *     EfspAquirePFileStream @ 0x1401F036C (EfspAquirePFileStream.c)
 *     EfspGetHeaderType @ 0x1401F1DCC (EfspGetHeaderType.c)
 *     EfspTraceLogAssert @ 0x1401F3538 (EfspTraceLogAssert.c)
 *     EfspGetSetPFileInfo @ 0x1401F36F8 (EfspGetSetPFileInfo.c)
 *     EfspGetSetEfsInfo @ 0x1402637A4 (EfspGetSetEfsInfo.c)
 */

__int64 __fastcall EfsSetEfsStreamInfo(_OWORD *Src, size_t Size, int a3, __int64 a4, int a5)
{
  unsigned int v7; // r14d
  int HeaderType; // ebx
  int v10; // r13d
  void *v11; // rcx
  int SetEfsInfo; // eax
  unsigned int v13; // eax
  unsigned int v14; // r14d
  _OWORD *Pool2; // rax
  _OWORD *v16; // rsi
  void *v17; // rcx
  int v19; // [rsp+30h] [rbp-38h] BYREF
  void *v20; // [rsp+38h] [rbp-30h] BYREF
  char v21; // [rsp+88h] [rbp+20h] BYREF

  v19 = 0;
  v21 = 0;
  v20 = 0LL;
  v7 = Size;
  if ( !a4 || !Src )
    return (unsigned int)-1073741811;
  HeaderType = EfspGetHeaderType(Src, Size, &v19, &v21);
  if ( HeaderType >= 0 )
  {
    v10 = a5;
    if ( v21 )
    {
      if ( a3 != 10 )
      {
        HeaderType = EfspGetSetEfsInfo(Src, v7, a4, a5);
        if ( HeaderType < 0 )
          return (unsigned int)HeaderType;
      }
      HeaderType = EfspAquirePFileStream(Src, &v20);
      if ( HeaderType < 0 )
        return (unsigned int)HeaderType;
      v11 = v20;
      v7 -= 32;
    }
    else
    {
      v11 = Src;
    }
    if ( v19 == 1 )
    {
      SetEfsInfo = EfspGetSetEfsInfo(v11, v7, a4, v10);
    }
    else
    {
      if ( (unsigned int)(v19 - 2) >= 2 )
      {
        HeaderType = -1073739509;
        EfspTraceLogAssert(v11, 5LL, 3307LL, 3221227787LL);
        return (unsigned int)HeaderType;
      }
      SetEfsInfo = EfspGetSetPFileInfo(v11, v7, a4, v10);
    }
    HeaderType = SetEfsInfo;
    if ( SetEfsInfo >= 0 && a3 == 10 && v21 )
    {
      v13 = *(_DWORD *)(a4 + 40);
      v14 = v13 + 32;
      if ( v13 + 32 < v13 )
      {
        HeaderType = -1073741675;
      }
      else
      {
        HeaderType = 0;
        Pool2 = (_OWORD *)ExAllocatePool2(256LL, v14, 1836279365LL);
        v16 = Pool2;
        if ( Pool2 )
        {
          *Pool2 = *Src;
          Pool2[1] = Src[1];
          *(_DWORD *)Pool2 = v14;
          memmove(Pool2 + 2, *(const void **)(a4 + 32), *(unsigned int *)(a4 + 40));
          ExFreePoolWithTag(*(PVOID *)(a4 + 32), 0);
          *(_QWORD *)(a4 + 32) = v16;
          *(_DWORD *)(a4 + 40) = v14;
          return (unsigned int)HeaderType;
        }
        HeaderType = -1073741670;
      }
      v17 = *(void **)(a4 + 32);
      if ( v17 )
      {
        ExFreePoolWithTag(v17, 0);
        *(_QWORD *)(a4 + 32) = 0LL;
        *(_DWORD *)(a4 + 40) = 0;
      }
    }
  }
  return (unsigned int)HeaderType;
}
