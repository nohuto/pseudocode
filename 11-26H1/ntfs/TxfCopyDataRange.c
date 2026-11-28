/*
 * XREFs of TxfCopyDataRange @ 0x14026CF98
 * Callers:
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x140291218 (TxfPublishCommittedChangesToDefaultReaderSection.c)
 * Callees:
 *     memmove @ 0x14005A340 (memmove.c)
 */

void __fastcall TxfCopyDataRange(__int64 a1, _FILE_OBJECT *a2, _FILE_OBJECT *a3, LARGE_INTEGER *a4, unsigned int a5)
{
  LONGLONG *v5; // r12
  PVOID v6; // r11
  PVOID v7; // r10
  ULONG v8; // ebx
  LONGLONG QuadPart; // rax
  ULONG v10; // r14d
  LONGLONG v11; // r13
  LONGLONG v12; // r12
  LARGE_INTEGER FileOffset; // [rsp+48h] [rbp-60h] BYREF
  PVOID v14; // [rsp+50h] [rbp-58h] BYREF
  PVOID Src; // [rsp+58h] [rbp-50h] BYREF
  PVOID v16; // [rsp+60h] [rbp-48h] BYREF
  PVOID Bcb; // [rsp+B0h] [rbp+8h] BYREF
  PFILE_OBJECT v18; // [rsp+B8h] [rbp+10h]
  PFILE_OBJECT FileObject; // [rsp+C0h] [rbp+18h]
  LARGE_INTEGER *v20; // [rsp+C8h] [rbp+20h]

  v20 = a4;
  FileObject = a3;
  v18 = a2;
  v5 = (LONGLONG *)a4;
  Src = 0LL;
  v16 = 0LL;
  v6 = 0LL;
  Bcb = 0LL;
  v7 = 0LL;
  v14 = 0LL;
  FileOffset.QuadPart = 0LL;
  if ( !a5 )
    return;
  v8 = 0x10000;
  if ( a5 <= 0x10000 )
  {
    v8 = a5;
    if ( a5 > 0x1000 )
      v8 = 4096;
  }
  QuadPart = a4->QuadPart;
  FileOffset = *a4;
  while ( 1 )
  {
    v10 = 65;
    v11 = *v5;
    v12 = *v5 + a5;
    if ( QuadPart + v8 > (__int64)(v12 & 0xFFFFFFFFFFFFF000uLL) )
    {
      v8 = 4096;
      if ( QuadPart + 4096 > (__int64)(v12 & 0xFFFFFFFFFFFFF000uLL) )
        break;
    }
LABEL_10:
    CcMapData(FileObject, &FileOffset, v8, 0x41u, &Bcb, &Src);
    if ( CcPreparePinWrite(v18, &FileOffset, v8, 0, v10, &v14, &v16) )
      memmove(v16, Src, v8);
    v6 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      v6 = 0LL;
      Bcb = 0LL;
    }
    v7 = v14;
    if ( v14 )
    {
      CcUnpinData(v14);
      v7 = 0LL;
      v14 = 0LL;
      v6 = Bcb;
    }
    QuadPart = v8 + FileOffset.QuadPart;
    FileOffset.QuadPart = QuadPart;
    v5 = (LONGLONG *)v20;
  }
  if ( v12 > QuadPart )
  {
    v10 = 64;
    v8 = v11 + a5 - QuadPart;
    goto LABEL_10;
  }
  if ( v6 )
  {
    CcUnpinData(v6);
    Bcb = 0LL;
    v7 = v14;
  }
  if ( v7 )
    CcUnpinData(v7);
}
