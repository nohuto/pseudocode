/*
 * XREFs of ?FindProperty@CFlipPropertySetBase@@QEAAXAEBU_GUID@@PEAIPEAPEBX@Z
 * Callers:
 *     ?CreateUpdateTokens@CContentResourceState@@QEAAJPEAVCEndpointResourceStateManager@@PEAVCFlipPropertySet@@_NAEAU_LIST_ENTRY@@@Z
 *     ?PrepareIFlipInfo@CEndpointResourceStateManager@@QEAAJPEAVCFlipPropertySet@@IPEAVCFlipPresentUpdate@@PEAPEAUFlipManagerTokenIFlipInfo@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CFlipPropertySetBase::FindProperty(
        CFlipPropertySetBase *this,
        const struct _GUID *a2,
        unsigned int *a3,
        const void **a4)
{
  char *v4; // r11
  unsigned int v6; // ebp
  unsigned int i; // r10d
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  bool v13; // zf
  __int64 v14; // rcx

  v4 = (char *)*((_QWORD *)this + 3);
  v6 = *((_DWORD *)this + 3);
  *a4 = 0LL;
  for ( i = 0; i < v6; ++i )
  {
    v10 = *((_QWORD *)this + 2);
    v11 = 32LL * i;
    v12 = *(_QWORD *)(v11 + v10) - *(_QWORD *)&a2->Data1;
    if ( !v12 )
    {
      v12 = *(_QWORD *)(v11 + v10 + 8) - *(_QWORD *)a2->Data4;
    }
    v13 = v12 == 0;
    v14 = *(unsigned int *)(v11 + v10 + 16);
    if ( v13 )
    {
      *a3 = v14;
      *a4 = v4;
      return;
    }
    v4 += v14;
  }
}
