/*
 * XREFs of ?InternalDiscard@CAdapterCollection@@AEAAXXZ
 * Callers:
 *     ??1CTokenManager@@AEAA@XZ
 *     ?PopulateFromInfo@CAdapterCollection@@QEAAJPEAUCSM_TOKEN_ADAPTER_INFO@@PEAPEAXI@Z
 *     ?ResetAdapterCollection@CTokenManager@@UEAAXXZ
 *     ?UpdateCollection@CAdapterCollection@@QEAA_NPEAUCSM_TOKEN_ADAPTER_INFO@@PEAPEAXI@Z
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall CAdapterCollection::InternalDiscard(CAdapterCollection *this)
{
  _QWORD *v1; // rdi
  __int64 v3; // rdx
  _QWORD *v4; // rax

  v1 = (_QWORD *)((char *)this + 24);
  if ( (_QWORD *)*v1 != v1 )
  {
    v3 = *((_QWORD *)this + 4);
    if ( *(_QWORD **)v3 != v1 || (v4 = *(_QWORD **)(v3 + 8), *v4 != v3) )
    {
LABEL_11:
      __fastfail(3u);
    }
    for ( *((_QWORD *)this + 4) = v4; ; *((_QWORD *)this + 4) = v4 )
    {
      *v4 = v1;
      if ( (_QWORD *)v3 == v1 )
      {
        break;
      }
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)((v3 - 8) & -(__int64)(v3 != 0)) + 8LL))(
        (v3 - 8) & -(__int64)(v3 != 0),
        -v3);
      v3 = *((_QWORD *)this + 4);
      if ( *(_QWORD **)v3 != v1 )
      {
        goto LABEL_11;
      }
      v4 = *(_QWORD **)(v3 + 8);
      if ( *v4 != v3 )
      {
        goto LABEL_11;
      }
    }
    ++*((_DWORD *)this + 2);
    *((_DWORD *)this + 1) = 0;
  }
}
