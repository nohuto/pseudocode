/*
 * XREFs of ?_AddItemToCategory@CCategoryEnum@@AEAAJPEBUtagITEMKEY@@K@Z
 * Callers:
 *     ?_CreateNonCategorizedItemsDPA@CCategoryEnum@@AEAAJXZ
 * Callees:
 *     ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z
 *     ?_LookupEntry@CByteHashTable@@AEBAPEAUBHASHENTRY@1@PEBEIPEAIPEAPEAU21@@Z
 *     ?AddItem@CCategoryEntry@@QEAAJPEBUtagITEMKEY@@@Z
 *     __security_check_cookie
 *     DPA_GetPtr
 */

__int64 __fastcall CCategoryEnum::_AddItemToCategory(CCategoryEnum *this, const struct tagITEMKEY *a2, int a3)
{
  CByteHashTable *v5; // rbx
  struct CByteHashTable::BHASHENTRY *v6; // rax
  unsigned __int8 **v7; // r8
  int *v8; // r9
  __int64 result; // rax
  CCategoryEntry *Ptr; // rax
  size_t Size; // [rsp+28h] [rbp-40h]
  unsigned __int8 v12[4]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int8 v13[8]; // [rsp+38h] [rbp-30h] BYREF

  *(_DWORD *)v13 = a3;
  *(_DWORD *)v12 = 0;
  if ( !*((_QWORD *)this + 24) )
  {
    return 2147500037LL;
  }
  v5 = (CCategoryEnum *)((char *)this + 176);
  v6 = CByteHashTable::_LookupEntry((CCategoryEnum *)((char *)this + 176), v13, 4u, 0LL);
  LODWORD(Size) = 4;
  result = CByteHashTable::_GetValueWorker(v5, v6, v7, v8, v12, Size);
  if ( (int)result >= 0 )
  {
    Ptr = (CCategoryEntry *)DPA_GetPtr(*((HDPA *)this + 20), *(int *)v12);
    return CCategoryEntry::AddItem(Ptr, a2);
  }
  return result;
}
