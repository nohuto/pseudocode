/*
 * XREFs of EfsEncryptFile
 * Callers:
 *     EfsSetEncrypt
 * Callees:
 *     AllocateAndSetContextDataBlock
 *     EfsCreateEmptyOrRemoveStreamTransitionMetadata
 *     EfspGetEfsStreamForWrite
 *     EfspTraceLogAssert
 *     EfsSetEfsStreamInfo
 *     FreeContextDataBlock
 *     GetKeyBlobBufferEx
 *     NtfsDecrementCloseCounts
 *     NtOfsCreateAttributeEx
 *     NtOfsFlushAttribute
 *     NtOfsMarkFileModified
 *     NtOfsPutData
 *     NtOfsSetLength
 *     SetKeyTable
 */

__int64 __fastcall EfsEncryptFile(__int64 a1, char a2, __int64 a3, _DWORD *a4, _BYTE *a5, int *a6, _QWORD *a7)
{
  void *v10; // rdi
  _DWORD *KeyBlobBuffer; // r14
  signed int Attribute; // ebx
  __int64 v13; // r8
  __int64 v15; // rcx
  _WORD *v16; // r12
  __int64 v17; // r8
  int v18; // eax
  int *v19; // rsi
  _DWORD *v20; // r15
  _DWORD v21[2]; // [rsp+68h] [rbp-68h] BYREF
  void *Src; // [rsp+70h] [rbp-60h] BYREF
  __int64 v23; // [rsp+78h] [rbp-58h] BYREF
  void *v24; // [rsp+80h] [rbp-50h] BYREF
  __int64 v25; // [rsp+88h] [rbp-48h] BYREF
  _DWORD *v26; // [rsp+90h] [rbp-40h]
  int v28; // [rsp+E0h] [rbp+10h] BYREF
  __int64 v29; // [rsp+E8h] [rbp+18h]
  _DWORD *v30; // [rsp+F0h] [rbp+20h]

  v30 = a4;
  v29 = a3;
  v23 = 0LL;
  Src = 0LL;
  v28 = 0;
  v25 = 0LL;
  v10 = 0LL;
  v24 = 0LL;
  v21[0] = 0;
  KeyBlobBuffer = 0LL;
  v26 = 0LL;
  if ( (a2 & 2) != 0 )
  {
    Attribute = -1073741811;
    v13 = 2080LL;
LABEL_3:
    EfspTraceLogAssert(a1, 6, v13, Attribute);
    goto LABEL_4;
  }
  Attribute = EfspGetEfsStreamForWrite(*(_DWORD **)(a1 + 16), **(_DWORD **)(a1 + 16), &Src, (unsigned int *)&v28);
  if ( Attribute < 0 )
  {
    goto LABEL_4;
  }
  if ( (*(_DWORD *)(a1 + 8) & 0x8000000) != 0 )
  {
    Attribute = EfsCreateEmptyOrRemoveStreamTransitionMetadata((unsigned __int16 *)Src, v28, 1, 1, &v24, v21);
    v10 = v24;
    if ( Attribute < 0 )
    {
      goto LABEL_4;
    }
    Src = v24;
    v28 = v21[0];
    BYTE4(v25) = 1;
    *a5 = 1;
  }
  LODWORD(v25) = 1;
  Attribute = EfsSetEfsStreamInfo((unsigned __int16 *)Src, (unsigned int)v28, 11, (__int64)&v25, 8);
  if ( Attribute < 0 )
  {
    goto LABEL_4;
  }
  Attribute = NtOfsCreateAttributeEx(a4, a3, &DestinationString, 0x100u, 1, 1, (__int16 **)&v23);
  v21[1] = Attribute;
  v16 = (_WORD *)v23;
  if ( Attribute >= 0 )
  {
    NtOfsSetLength((__int64)a4, v23, (unsigned int)v28);
    NtOfsPutData((__int64)a4, (__int64)v16, 0LL, v28, (char *)Src);
    if ( !v16 || (unsigned __int8)XboxCryptoSupported() )
    {
      v18 = 1;
    }
    else
    {
      if ( *v16 != 1797 && (unsigned __int16)(*v16 - 1795) > 1u )
      {
        goto LABEL_22;
      }
      v18 = 0;
    }
    if ( !v18 )
    {
LABEL_23:
      NtOfsMarkFileModified((__int64)a4, v29, v17, 0x40000);
      goto LABEL_24;
    }
LABEL_22:
    NtOfsFlushAttribute((__int64)a4, (__int64)v16, 0);
    goto LABEL_23;
  }
LABEL_24:
  if ( v16 )
  {
    NtfsDecrementCloseCounts((__int64)a4, (__int64)v16, 0LL, 1, 0, 1, 0LL);
  }
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0);
    v10 = 0LL;
  }
  if ( Attribute < 0 )
  {
    EfspTraceLogAssert(v15, 6, 2216LL, Attribute);
    return (unsigned int)Attribute;
  }
  if ( (*(_DWORD *)(a1 + 8) & 0x8000000) != 0 )
  {
    KeyBlobBuffer = GetKeyBlobBufferEx(*(_DWORD *)(*(_QWORD *)(a1 + 24) + 4LL), *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL));
    if ( KeyBlobBuffer )
    {
      v19 = a6;
      v28 = *a6;
      if ( !SetKeyTable(KeyBlobBuffer, &v28, *(unsigned int **)(a1 + 24)) )
      {
        Attribute = -1073741790;
        v13 = 2240LL;
        goto LABEL_3;
      }
      v20 = AllocateAndSetContextDataBlock((__int64)KeyBlobBuffer);
      v26 = v20;
      if ( v20 )
      {
        *v19 = v28;
        *a7 = v20;
        v26 = 0LL;
        KeyBlobBuffer = 0LL;
        goto LABEL_4;
      }
    }
    Attribute = -1073741670;
  }
LABEL_4:
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0);
  }
  if ( KeyBlobBuffer )
  {
    ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)KeyBlobBuffer + 9), KeyBlobBuffer);
  }
  return (unsigned int)Attribute;
}
