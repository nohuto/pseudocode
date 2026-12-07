/*
 * XREFs of ?PopulateFromInfo@CAdapterCollection@@QEAAJPEAUCSM_TOKEN_ADAPTER_INFO@@PEAPEAXI@Z
 * Callers:
 *     ?InitAdapterCollection@CTokenManager@@IEAAJPEAUCSM_TOKEN_ADAPTER_INFO@@PEAPEAXI@Z
 * Callees:
 *     ??0CAdapter@@IEAA@I@Z
 *     ??_GCAdapter@@IEAAPEAXI@Z
 *     ?Initialize@CAdapter@@IEAAJAEBUCSM_TOKEN_ADAPTER_INFO@@@Z
 *     ?InternalDiscard@CAdapterCollection@@AEAAXXZ
 *     ?Release@CPushLockCriticalSection@@QEAAXXZ
 */

__int64 __fastcall CAdapterCollection::PopulateFromInfo(CAdapterCollection *this, LUID *a2, void **a3, unsigned int a4)
{
  int v7; // ebx
  _QWORD *v8; // r14
  __int64 i; // rbp
  int v10; // esi
  CAdapter *Pool2; // rax
  CAdapter *v12; // rax
  CAdapter *v13; // rsi
  _QWORD *v14; // rdx
  _QWORD *v15; // rcx
  __int64 v16; // rax

  v7 = 0;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 5, 0);
  v8 = (_QWORD *)((char *)this + 24);
  *((_BYTE *)this + 48) = 1;
  if ( (_QWORD *)*v8 != v8 )
  {
    CAdapterCollection::InternalDiscard(this);
  }
  *((_DWORD *)this + 1) = a4;
  for ( i = 0LL; (unsigned int)i < a4; i = (unsigned int)(i + 1) )
  {
    v10 = *((_DWORD *)this + 2);
    Pool2 = (CAdapter *)ExAllocatePool2(POOL_FLAG_PAGED, 0xC8uLL, 'caMT');
    v7 = -1073741801;
    if ( !Pool2 )
    {
      goto LABEL_14;
    }
    v12 = CAdapter::CAdapter(Pool2, v10);
    v13 = v12;
    if ( !v12 )
    {
      goto LABEL_14;
    }
    v7 = CAdapter::Initialize(v12, &a2[3 * i]);
    if ( v7 < 0 )
    {
      CAdapter::`scalar deleting destructor'((D3DKMT_HANDLE *)v13);
LABEL_14:
      CAdapterCollection::InternalDiscard(this);
      break;
    }
    v14 = (_QWORD *)(((unsigned __int64)v13 + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)v13 >> 64));
    v15 = (_QWORD *)*((_QWORD *)this + 4);
    if ( (_QWORD *)*v15 != v8 )
    {
      __fastfail(3u);
    }
    *v14 = v8;
    v16 = (__int64)v13 + 16;
    if ( !v13 )
    {
      v16 = 8LL;
    }
    *(_QWORD *)v16 = v15;
    *v15 = v14;
    *((_QWORD *)this + 4) = v14;
    a3[i] = (void *)*((_QWORD *)v13 + 6);
  }
  CPushLockCriticalSection::Release((CAdapterCollection *)((char *)this + 40));
  return (unsigned int)v7;
}
