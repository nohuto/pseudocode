/*
 * XREFs of ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z
 * Callers:
 *     ?AddPtr@?$CHashTable@XG@@QEAAJPEBGPEAX@Z
 *     ?CacheCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIStreamedFileDataRequestedCallback@@@Z
 * Callees:
 *     ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z
 *     ?_GrowTable@CByteHashTable@@AEAAXXZ
 *     ?_LookupEntry@CByteHashTable@@AEBAPEAUBHASHENTRY@1@PEBEIPEAIPEAPEAU21@@Z
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     memcpy_0
 *     memset_0
 */

__int64 __fastcall CByteHashTable::_AddUpdateItem(
        CByteHashTable *this,
        int a2,
        unsigned __int8 *a3,
        unsigned int a4,
        const unsigned __int8 *a5,
        unsigned int a6,
        unsigned __int8 *a7,
        size_t Size)
{
  unsigned __int8 *v8; // rbx
  unsigned __int8 *v9; // rax
  int v10; // r14d
  size_t v12; // r15
  int ValueWorker; // esi
  struct CByteHashTable::BHASHENTRY *v15; // rax
  void *v16; // rcx
  unsigned __int8 **v17; // r8
  int *v18; // r9
  struct CByteHashTable::BHASHENTRY *v19; // rbp
  __int64 v20; // rbp
  SIZE_T v21; // r8
  unsigned __int8 *v22; // rbx
  size_t v24; // [rsp+28h] [rbp-30h]

  v8 = a7;
  v9 = a3;
  v10 = Size;
  v12 = a4;
  if ( a7 )
  {
    memset_0(a7, 0, (unsigned int)Size);
    v9 = a3;
  }
  ValueWorker = -2147467259;
  if ( *((_QWORD *)this + 2) )
  {
    a6 = 0;
    v15 = CByteHashTable::_LookupEntry(this, v9, v12, &a6, 0LL);
    v19 = v15;
    if ( v15 )
    {
      if ( !a2 )
      {
        LODWORD(v24) = v10;
        ValueWorker = CByteHashTable::_GetValueWorker(this, v15, v17, v18, v8, v24);
        if ( ValueWorker >= 0 )
        {
          if ( *((_DWORD *)this + 6) == 8 )
          {
            ValueWorker = 0;
            *(_QWORD *)((char *)v19 + *((unsigned int *)this + 7)) = *(_QWORD *)a5;
          }
          else
          {
            return (unsigned int)-2147467259;
          }
        }
      }
    }
    else if ( *((_DWORD *)this + 6) == 8 )
    {
      v20 = a6;
      if ( a6 < *((_DWORD *)this + 3) )
      {
        v21 = (unsigned int)(v12 + *((_DWORD *)this + 8));
        a7 = 0LL;
        ValueWorker = CTLocalAllocPolicy::Alloc(v16, 64, v21, (void **)&a7);
        if ( ValueWorker >= 0 )
        {
          v22 = a7;
          *((_DWORD *)a7 + 2) = v12;
          memcpy_0(&v22[*((unsigned int *)this + 8)], a3, v12);
          memcpy_0(&v22[*((unsigned int *)this + 7)], a5, *((unsigned int *)this + 6));
          *(_QWORD *)v22 = *(_QWORD *)(*((_QWORD *)this + 2) + 8 * v20);
          *(_QWORD *)(*((_QWORD *)this + 2) + 8 * v20) = v22;
          if ( ++*((_DWORD *)this + 2) > *((_DWORD *)this + 3) )
          {
            CByteHashTable::_GrowTable(this);
          }
        }
      }
    }
  }
  return (unsigned int)ValueWorker;
}
