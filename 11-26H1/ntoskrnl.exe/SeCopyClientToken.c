/*
 * XREFs of SeCopyClientToken
 * Callers:
 *     SepCopyClientTokenAndSetSilo
 *     SepCreateClientSecurityEx
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     ObfDereferenceObject
 *     ObInsertObjectEx
 *     SepAppendAceToTokenObjectAcl
 *     SepDuplicateToken
 *     SepSetProcessTrustLabelAceForToken
 */

__int64 __fastcall SeCopyClientToken(__int64 a1, unsigned int a2, __int64 a3, char a4, unsigned __int8 *Src, PVOID *a6)
{
  int inserted; // ebx
  _QWORD *v9; // rbx
  PVOID v10; // rsi
  void *v11; // rcx
  _QWORD *v12; // rdi
  unsigned int v13; // ebp
  PVOID Pool2; // rax
  unsigned int v15; // ecx
  _WORD *v16; // r8
  PVOID Object; // [rsp+40h] [rbp-48h] BYREF
  _QWORD v18[4]; // [rsp+48h] [rbp-40h] BYREF
  __int128 v19; // [rsp+68h] [rbp-20h]

  v18[0] = 48LL;
  memset(&v18[1], 0, 24);
  Object = 0LL;
  v19 = 0LL;
  inserted = SepDuplicateToken(a1, v18, 0, 2, a2, 0, 0, (char **)&Object);
  if ( inserted < 0 )
  {
    goto LABEL_2;
  }
  if ( !a4 )
  {
    goto LABEL_10;
  }
  v9 = Object;
  v10 = 0LL;
  if ( Src )
  {
    v13 = 4 * Src[1] + 8;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v13, 'iSeS');
    v10 = Pool2;
    if ( !Pool2 )
    {
      inserted = -1073741670;
      goto LABEL_9;
    }
    v15 = 4 * Src[1] + 8;
    if ( v15 <= v13 )
    {
      memmove(Pool2, Src, v15);
    }
  }
  v11 = (void *)v9[138];
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 0);
  }
  v9[138] = v10;
  inserted = 0;
LABEL_9:
  if ( inserted < 0 )
  {
LABEL_2:
    *a6 = 0LL;
    return (unsigned int)inserted;
  }
LABEL_10:
  inserted = ObInsertObjectEx(Object, 0LL, 0, 0, 0, 0LL, 0LL);
  if ( inserted < 0 )
  {
    goto LABEL_2;
  }
  v12 = Object;
  if ( (*((_DWORD *)Object + 50) & 0x4000) != 0 )
  {
    v16 = (_WORD *)*((_QWORD *)Object + 98);
    if ( v16 )
    {
      inserted = SepAppendAceToTokenObjectAcl((__int64)Object, 983551, v16);
      if ( inserted < 0 )
      {
        ObfDereferenceObject(Object);
        goto LABEL_2;
      }
      v12 = Object;
    }
  }
  if ( (int)SepAppendAceToTokenObjectAcl((__int64)v12, 8, SeAliasAdminsSid) >= 0 )
  {
    SepSetProcessTrustLabelAceForToken(v12);
  }
  *a6 = Object;
  return (unsigned int)inserted;
}
