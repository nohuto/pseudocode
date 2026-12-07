/*
 * XREFs of ?SetReferencePropertyHelper@CResourceMarshaler@DirectComposition@@KAJPEAVCApplicationChannel@2@PEAPEAV?$CWeakReference@VCResourceMarshaler@DirectComposition@@@2@PEAV12@W4Optionality@12@W4MIL_RESOURCE_TYPE@@PEAKKW4MarshalingFlagSemantic@12@PEA_N@Z
 * Callers:
 *     ?SetReferenceProperty@CBaseExpressionMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEAVCResourceMarshaler@2@PEA_N@Z
 *     ?SetReferenceProperty@CInteractionTracker2Marshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEAVCResourceMarshaler@2@PEA_N@Z
 *     ?SetReferenceProperty@CInteractionTrackerMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEAVCResourceMarshaler@2@PEA_N@Z
 *     ?SetReferenceProperty@CVisualReferenceControllerMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEAVCResourceMarshaler@2@PEA_N@Z
 * Callees:
 *     ?ReleaseWeakReference@CApplicationChannel@DirectComposition@@QEAAXPEAVCWeakReferenceBase@2@@Z
 *     DirectComposition::Memory::AllocateAndClear_0
 *     GreDeleteFastMutex
 */

__int64 __fastcall DirectComposition::CResourceMarshaler::SetReferencePropertyHelper(
        RTL_GENERIC_TABLE *this,
        char **a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int *a6,
        int a7,
        int a8,
        _BYTE *a9)
{
  unsigned int v9; // edi
  __int64 v10; // rsi
  __int64 i; // rax
  char *v15; // rdx
  __int64 v16; // rax
  char *v17; // rbx
  _QWORD *v18; // rax
  int v19; // ecx
  char *v20; // rax
  char *v21; // rcx
  bool v22; // zf
  __int64 v23; // rsi
  PVOID v24; // rax
  int v25; // edx
  int v26; // eax
  int v27; // ecx
  int v28; // eax
  __int64 Buffer; // [rsp+20h] [rbp-28h] BYREF
  char *v30; // [rsp+28h] [rbp-20h]

  v9 = 0;
  v10 = a3;
  if ( !a3 )
  {
LABEL_8:
    v15 = *a2;
    if ( v15 )
    {
      v16 = *((_QWORD *)v15 + 2);
    }
    else
    {
      v16 = 0LL;
    }
    if ( a3 == v16 )
    {
      if ( v15 && !v16 )
      {
        DirectComposition::CApplicationChannel::ReleaseWeakReference(
          this,
          (struct DirectComposition::CWeakReferenceBase *)v15);
        *a2 = 0LL;
        v27 = *a6;
        if ( a8 == 1 )
        {
          v28 = v27 & ~a7;
        }
        else
        {
          v28 = a7 | v27;
        }
        *a6 = v28;
        *a9 = 1;
      }
      return v9;
    }
    v17 = 0LL;
    if ( !a3 )
    {
LABEL_23:
      v21 = *a2;
      if ( *a2 )
      {
        v22 = (*((_DWORD *)v21 + 2))-- == 1;
        v23 = *((_QWORD *)v21 + 2);
        if ( v22 )
        {
          GreDeleteFastMutex(v21);
          if ( v23 )
          {
            Buffer = v23;
            v30 = 0LL;
            v24 = RtlLookupElementGenericTable(this + 4, &Buffer);
            if ( v24 )
            {
              RtlDeleteElementGenericTable(this + 4, v24);
            }
            *(_DWORD *)(v23 + 16) &= ~4u;
          }
        }
      }
      *a2 = v17;
      v25 = *a6;
      if ( a8 == 1 )
      {
        v26 = v25 & ~a7;
      }
      else
      {
        v26 = a7 | v25;
      }
      *a6 = v26;
      *a9 = 1;
      return v9;
    }
    if ( (*(_DWORD *)(a3 + 16) & 4) != 0 )
    {
      Buffer = a3;
      v30 = 0LL;
      v18 = RtlLookupElementGenericTable(this + 4, &Buffer);
      if ( v18 )
      {
        v17 = (char *)v18[1];
      }
      if ( v17 )
      {
        v19 = *((_DWORD *)v17 + 2);
        *((_DWORD *)v17 + 2) = v19 + 1;
        if ( v19 == -1 )
        {
          *((_DWORD *)v17 + 2) = -1;
          return (unsigned int)-1071775485;
        }
        goto LABEL_22;
      }
    }
    LOBYTE(a3) = 1;
    v20 = (char *)DirectComposition::Memory::AllocateAndClear_0(0x18uLL, 1920418628LL, a3);
    v17 = v20;
    if ( v20 )
    {
      *((_QWORD *)v20 + 2) = v10;
      *((_DWORD *)v20 + 2) = 1;
      Buffer = v10;
      v30 = v20;
      if ( RtlInsertElementGenericTable(this + 4, &Buffer, 0x10u, 0LL) )
      {
        *(_DWORD *)(v10 + 16) |= 4u;
LABEL_22:
        if ( (v9 & 0x80000000) != 0 )
        {
          return v9;
        }
        goto LABEL_23;
      }
      v9 = -1073741801;
      GreDeleteFastMutex(v17);
    }
    else
    {
      v9 = -1073741801;
    }
    v17 = 0LL;
    goto LABEL_22;
  }
  for ( i = *(unsigned int *)(a3 + 36); (unsigned int)i < 0xA4; LODWORD(i) = dword_14027EB30[i] )
  {
    if ( (_DWORD)i == a5 )
    {
      goto LABEL_8;
    }
  }
  return (unsigned int)-1073741811;
}
