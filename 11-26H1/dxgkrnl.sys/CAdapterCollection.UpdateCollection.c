/*
 * XREFs of ?UpdateCollection@CAdapterCollection@@QEAA_NPEAUCSM_TOKEN_ADAPTER_INFO@@PEAPEAXI@Z
 * Callers:
 *     ?InitAdapterCollection@CTokenManager@@IEAAJPEAUCSM_TOKEN_ADAPTER_INFO@@PEAPEAXI@Z
 * Callees:
 *     ?InternalDiscard@CAdapterCollection@@AEAAXXZ
 *     ?IsDeviceActive@CAdapter@@QEAA_NXZ
 *     ?Release@CPushLockCriticalSection@@QEAAXXZ
 *     ?UpdateRenderFence@CAdapter@@QEAAJPEAX@Z
 */

char __fastcall CAdapterCollection::UpdateCollection(CAdapterCollection *this, void **a2, void **a3, unsigned int a4)
{
  void **v4; // rbx
  char v7; // di
  _QWORD **v9; // rcx
  __int64 v10; // r15
  void *v11; // rax
  _QWORD *v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r8
  bool v16; // zf
  __int64 v17; // rax
  __int64 v18; // rbp

  v4 = a2;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 5, 0);
  v7 = 1;
  *((_BYTE *)this + 48) = 1;
  if ( *((_DWORD *)this + 1) != a4 )
  {
LABEL_2:
    CAdapterCollection::InternalDiscard(this);
    v7 = 0;
    goto LABEL_3;
  }
  v18 = 0LL;
LABEL_4:
  v9 = (_QWORD **)((char *)this + 24);
  if ( (unsigned int)v18 < a4 )
  {
    v10 = 0LL;
    v11 = v4[3 * v18];
    v12 = *v9;
    while ( v12 != v9 )
    {
      v13 = (__int64)(v12 + 2);
      if ( !v12 )
      {
        v13 = 24LL;
      }
      if ( (_DWORD)v11 == *(_DWORD *)v13 )
      {
        v14 = (__int64)v12 + 20;
        if ( !v12 )
        {
          v14 = 28LL;
        }
        if ( HIDWORD(v11) == *(_DWORD *)v14 )
        {
          if ( !CAdapter::IsDeviceActive(
                  (CAdapter *)((unsigned __int64)(v12 - 1) & -(__int64)(v12 != 0LL)),
                  28LL,
                  HIDWORD(v11))
            || (int)CAdapter::UpdateRenderFence(
                      (CAdapter *)((unsigned __int64)(v12 - 1) & -(__int64)(v12 != 0LL)),
                      a2[3 * v18 + 1],
                      v15) < 0 )
          {
            goto LABEL_2;
          }
          v16 = v12 == 0LL;
          v17 = (__int64)(v12 + 5);
          v4 = a2;
          if ( v16 )
          {
            v17 = 48LL;
          }
          v18 = (unsigned int)(v18 + 1);
          a3[v10] = *(void **)v17;
          goto LABEL_4;
        }
      }
      v12 = (_QWORD *)*v12;
      v9 = (_QWORD **)((char *)this + 24);
      v10 = (unsigned int)(v10 + 1);
    }
    goto LABEL_2;
  }
LABEL_3:
  CPushLockCriticalSection::Release((CAdapterCollection *)((char *)this + 40));
  return v7;
}
