/*
 * XREFs of ?_AddItemToCategory@CCategoryEnum@@AEAAJPEBUtagITEMKEY@@K@Z @ 0x18012A7D8
 * Callers:
 *     ?_CreateNonCategorizedItemsDPA@CCategoryEnum@@AEAAJXZ @ 0x1801ABA30 (-_CreateNonCategorizedItemsDPA@CCategoryEnum@@AEAAJXZ.c)
 * Callees:
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z @ 0x18012A888 (-_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z.c)
 *     ?_LookupEntry@CByteHashTable@@AEBAPEAUBHASHENTRY@1@PEBEIPEAIPEAPEAU21@@Z @ 0x18012A8D4 (-_LookupEntry@CByteHashTable@@AEBAPEAUBHASHENTRY@1@PEBEIPEAIPEAPEAU21@@Z.c)
 *     ?AddItem@CCategoryEntry@@QEAAJPEBUtagITEMKEY@@@Z @ 0x18012A9A0 (-AddItem@CCategoryEntry@@QEAAJPEBUtagITEMKEY@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CCategoryEnum::_AddItemToCategory(CCategoryEnum *this, const struct tagITEMKEY *a2, int a3)
{
  CByteHashTable *v5; // rbx
  struct CByteHashTable::BHASHENTRY *v6; // rax
  unsigned __int8 **v7; // r8
  int *v8; // r9
  __int64 result; // rax
  CCategoryEntry *Ptr; // rax
  unsigned __int8 *v11; // [rsp+20h] [rbp-48h]
  size_t Size; // [rsp+28h] [rbp-40h]
  unsigned __int8 v13[4]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int8 v14[8]; // [rsp+38h] [rbp-30h] BYREF

  *(_DWORD *)v14 = a3;
  *(_DWORD *)v13 = 0;
  if ( !*((_QWORD *)this + 24) )
    return 2147500037LL;
  v5 = (CCategoryEnum *)((char *)this + 176);
  v6 = CByteHashTable::_LookupEntry(
         (CCategoryEnum *)((char *)this + 176),
         v14,
         4u,
         0LL,
         (struct CByteHashTable::BHASHENTRY **)v11);
  LODWORD(Size) = 4;
  result = CByteHashTable::_GetValueWorker(v5, v6, v7, v8, v13, Size);
  if ( (int)result >= 0 )
  {
    Ptr = (CCategoryEntry *)DPA_GetPtr(*((HDPA *)this + 20), *(int *)v13);
    return CCategoryEntry::AddItem(Ptr, a2);
  }
  return result;
}
