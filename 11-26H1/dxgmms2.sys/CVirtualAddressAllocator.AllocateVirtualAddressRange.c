/*
 * XREFs of ?AllocateVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAU_RTL_AVL_TREE@@_K111IPEAPEAUVIDMM_VAD@@E@Z
 * Callers:
 *     ?MapVirtualAddressRange@CVirtualAddressAllocator@@QEAAPEAUVIDMM_MAPPED_VA_RANGE@@PEAX_KW4VIDMM_VAD_OWNER_TYPE@@_K333IU_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@1IPEAPEAUVIDMM_VAD_PENDING_OPERATION@@_N6@Z
 *     ?ReserveVirtualAddressRange@CVirtualAddressAllocator@@QEAAJ_K000IW4_D3DDDIGPUVIRTUALADDRESS_RESERVATION_TYPE@@_KEPEA_KPEAPEAUVIDMM_MAPPED_VA_RANGE@@E@Z
 *     ?ReserveVirtualAddressRangeNoAccess@CVirtualAddressAllocator@@QEAAJ_K000IPEA_K@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AllocateVad@CVirtualAddressAllocator@@QEAAPEAUVIDMM_VAD@@_K0I@Z
 *     ?FindNodeInFreeList@CVirtualAddressAllocator@@IEAAPEAUVIDMM_VAD@@PEAX@Z
 *     ?FreeVad@CVirtualAddressAllocator@@QEAAXPEAUVIDMM_VAD@@@Z
 *     ?InsertVadToFreeList@CVirtualAddressAllocator@@IEAAXPEAUVIDMM_VAD@@@Z
 *     ?RemoveVadFromFreeList@CVirtualAddressAllocator@@IEAAXPEAUVIDMM_VAD@@@Z
 *     ?ValidateVadInTheOrderedList@CVirtualAddressAllocator@@IEAAXPEAUVIDMM_VAD@@@Z
 *     DxgkLogInternalTriageEvent
 *     Feature_3358814523__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pqxx_EtwWriteTransfer
 *     ValidateVadAddressRange
 *     ValidateVadInFreeTree
 */

__int64 __fastcall CVirtualAddressAllocator::AllocateVirtualAddressRange(
        CVirtualAddressAllocator *this,
        struct _RTL_AVL_TREE *a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned int a7,
        struct VIDMM_VAD **a8,
        unsigned __int8 a9)
{
  unsigned __int8 v11; // r9
  __int64 v12; // rax
  __int64 v13; // r13
  unsigned int v14; // r13d
  unsigned __int64 v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 result; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r8
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rcx
  int v24; // r12d
  unsigned __int64 v25; // r9
  __int64 v26; // rcx
  __int64 v27; // r8
  struct VIDMM_VAD *NodeInFreeList; // rax
  __int64 v29; // rbp
  unsigned __int64 v30; // rbx
  __int64 v31; // rcx
  unsigned __int64 v32; // r14
  struct VIDMM_VAD **v33; // rdi
  struct VIDMM_VAD *v34; // rax
  struct VIDMM_VAD *Vad; // r15
  __int64 v36; // r8
  _QWORD *v37; // rbx
  __int64 v38; // r14
  _QWORD *v39; // rcx
  _QWORD *v40; // rdx
  __int64 v41; // r8
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // rcx
  __int64 v45; // r8
  unsigned __int64 v46; // r8
  struct VIDMM_VAD *v47; // r14
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // r8
  __int64 v51; // r8
  __int64 v52; // rcx
  char **v53; // rax
  char *v54; // rbx
  __int64 v55; // rcx
  _QWORD *v56; // rax
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // [rsp+20h] [rbp-A8h]
  unsigned __int64 v60; // [rsp+50h] [rbp-78h] BYREF
  unsigned __int64 v61; // [rsp+58h] [rbp-70h]
  unsigned __int64 v62; // [rsp+60h] [rbp-68h]
  unsigned __int64 v63; // [rsp+68h] [rbp-60h]
  unsigned __int64 v64; // [rsp+70h] [rbp-58h]
  __int64 v65; // [rsp+78h] [rbp-50h]
  __int64 v66; // [rsp+80h] [rbp-48h]
  unsigned __int64 v67; // [rsp+88h] [rbp-40h]
  __int64 v68; // [rsp+90h] [rbp-38h]
  unsigned __int64 v69; // [rsp+D8h] [rbp+10h]

  v11 = a9;
  if ( a9 )
  {
    v12 = *((_QWORD *)this + 13);
    if ( !v12 || (*(_DWORD *)(v12 + 136) & 2) != 0 && !*(_BYTE *)(*((_QWORD *)this + 12) + 40096LL) )
    {
      v11 = 0;
    }
  }
  v13 = *((_QWORD *)this + 12);
  if ( v13 )
  {
    v14 = *(_DWORD *)(v13 + 6952);
  }
  else
  {
    v14 = 1;
  }
  v15 = a3 + a4;
  if ( a3 + a4 <= a4 )
  {
    WdLogSingleEntry2(1LL, a4, a3 + a4);
    WdLogGlobalForLineNumber = 1795;
    DxgkLogInternalTriageEvent(v16, 0x40000LL, v17, (__int64)L"Invalid VA range allocation size", a4, v15, 0LL, 0LL);
    return 3221225485LL;
  }
  if ( !a7 || (v19 = a7 - 1, ((unsigned int)v19 & a7) != 0) )
  {
    WdLogSingleEntry1(1LL, a7);
    WdLogGlobalForLineNumber = 1801;
    DxgkLogInternalTriageEvent(
      v57,
      0x40000LL,
      v58,
      (__int64)L"Allocation alignment (%u) must be power of two",
      a7,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  else
  {
    v61 = 0LL;
    v66 = ~v19;
    v67 = 0LL;
    v68 = 0LL;
    v65 = (unsigned int)v19;
    if ( ((unsigned int)v19 & (unsigned int)a4) != 0 )
    {
      WdLogSingleEntry2(1LL, a4, a7);
      WdLogGlobalForLineNumber = 1811;
      DxgkLogInternalTriageEvent(
        v20,
        0x40000LL,
        v21,
        (__int64)L"BaseAddress must be aligned to the specified boundary",
        a4,
        a7,
        0LL,
        0LL);
      return 3221225485LL;
    }
    v22 = a6;
    v23 = a5;
    v60 = a4;
    v61 = a3 + a4;
    v62 = a5;
    if ( !a6 )
    {
      v22 = *((_QWORD *)this + 2);
    }
    v63 = v22;
    v24 = 0;
    v64 = a3;
    if ( v11 && dword_14008C61C && v15 != *((_QWORD *)this + 2) )
    {
      v25 = a3 + 4096;
      if ( a3 + 4096 < a3 || v15 + 4096 < v15 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1833;
        DxgkLogInternalTriageEvent(
          v26,
          0x40000LL,
          v27,
          (__int64)L"Overflow when applying the guard page size",
          1833LL,
          0LL,
          0LL,
          0LL);
        a3 = v64;
        v22 = v63;
        v23 = v62;
      }
      else
      {
        a3 += 4096LL;
        v64 = v25;
        v61 = v15 + 4096;
        v24 = 1;
      }
    }
    if ( v23 >= v22 || v22 - v23 < a3 )
    {
      return 3221225485LL;
    }
    else
    {
      NodeInFreeList = CVirtualAddressAllocator::FindNodeInFreeList(this, &v60);
      v29 = (__int64)NodeInFreeList;
      if ( !NodeInFreeList )
      {
        WdLogSingleEntry0(3LL);
        result = 3221225473LL;
        WdLogGlobalForLineNumber = 1855;
        return result;
      }
      v30 = v67;
      v31 = *((_QWORD *)NodeInFreeList + 3);
      v32 = v67 + v64;
      v69 = v67 + v64;
      if ( v31 == v67 )
      {
        if ( *((_QWORD *)NodeInFreeList + 4) - v31 == v64 )
        {
          if ( byte_14008C2C2 < 0 )
          {
            LODWORD(v59) = *((_DWORD *)NodeInFreeList + 18);
            McTemplateK0pqxx_EtwWriteTransfer(
              v31,
              &DestroyGpuVirtualAddressRange,
              *((_QWORD *)NodeInFreeList + 4),
              this,
              v59,
              v31,
              *((_QWORD *)NodeInFreeList + 4));
          }
          ValidateVadInFreeTree((__int64)this, v29);
          RtlAvlRemoveNode((__int64)this + 48, v29);
          v33 = a8;
          *(_DWORD *)(v29 + 72) &= 0xFFFFFFF0;
          *a8 = (struct VIDMM_VAD *)v29;
          goto LABEL_55;
        }
        v34 = (struct VIDMM_VAD *)operator new[](24 * (v14 + 4), 0x39346956u, POOL_FLAG_PAGED);
        Vad = v34;
        if ( v34 )
        {
          *((_QWORD *)v34 + 3) = v30;
          *((_QWORD *)v34 + 4) = v32;
          ValidateVadAddressRange((__int64)this, (__int64)v34);
          *((_DWORD *)Vad + 18) ^= ((unsigned __int16)*((_DWORD *)Vad + 18) ^ (unsigned __int16)(16 * v14)) & 0x7F0;
          if ( v14 )
          {
            v37 = (_QWORD *)((char *)Vad + 104);
            v38 = v14;
            do
            {
              *(v37 - 1) = 0LL;
              if ( (unsigned int)Feature_3358814523__private_IsEnabledDeviceUsageNoInline() )
              {
                v37[1] = v37;
                *v37 = v37;
              }
              v37 += 3;
              --v38;
            }
            while ( v38 );
            v32 = v69;
          }
          v33 = a8;
          *((_QWORD *)Vad + 11) = (char *)Vad + 80;
          v39 = (_QWORD *)((char *)Vad + 40);
          *((_QWORD *)Vad + 10) = (char *)Vad + 80;
          v40 = *(_QWORD **)(v29 + 48);
          *a8 = Vad;
          if ( *v40 == v29 + 40 )
          {
            *((_QWORD *)Vad + 6) = v40;
            *v39 = v29 + 40;
            *v40 = v39;
            *(_QWORD *)(v29 + 48) = v39;
            CVirtualAddressAllocator::RemoveVadFromFreeList(this, (struct VIDMM_VAD *)v29, v36);
            *(_QWORD *)(v29 + 24) = v32;
            CVirtualAddressAllocator::InsertVadToFreeList(this, (struct VIDMM_VAD *)v29, v41);
LABEL_54:
            CVirtualAddressAllocator::ValidateVadInTheOrderedList(this, Vad);
            CVirtualAddressAllocator::ValidateVadInTheOrderedList(this, (struct VIDMM_VAD *)v29);
LABEL_55:
            *((_DWORD *)*v33 + 18) = (v24 << 12) | *((_DWORD *)*v33 + 18) & 0xFFFFEFFF;
            return 0LL;
          }
          goto LABEL_56;
        }
        _InterlockedIncrement(&dword_14008C898);
        WdLogSingleEntry0(6LL);
        WdLogGlobalForLineNumber = 1893;
        DxgkLogInternalTriageEvent(v42, 262145LL, v43, (__int64)L"Failed to allocate a VAD", 1893LL, 0LL, 0LL, 0LL);
      }
      else
      {
        Vad = CVirtualAddressAllocator::AllocateVad(this, v67, v67 + v64, v14);
        if ( Vad )
        {
          v46 = *(_QWORD *)(v29 + 32);
          v47 = 0LL;
          if ( v69 >= v46 || (v47 = CVirtualAddressAllocator::AllocateVad(this, v69, v46, v14)) != 0LL )
          {
            CVirtualAddressAllocator::RemoveVadFromFreeList(this, (struct VIDMM_VAD *)v29, v46);
            *(_QWORD *)(v29 + 32) = v67;
            CVirtualAddressAllocator::InsertVadToFreeList(this, (struct VIDMM_VAD *)v29, v50);
            v52 = *(_QWORD *)(v29 + 40);
            v53 = (char **)(v29 + 40);
            v33 = a8;
            v54 = (char *)Vad + 40;
            *a8 = Vad;
            if ( *(_QWORD *)(v52 + 8) == v29 + 40 )
            {
              *(_QWORD *)v54 = v52;
              *((_QWORD *)Vad + 6) = v53;
              *(_QWORD *)(v52 + 8) = v54;
              *v53 = v54;
              if ( !v47 )
              {
                goto LABEL_54;
              }
              CVirtualAddressAllocator::InsertVadToFreeList(this, v47, v51);
              v55 = *(_QWORD *)v54;
              v56 = (_QWORD *)((char *)v47 + 40);
              if ( *(char **)(*(_QWORD *)v54 + 8LL) == v54 )
              {
                *v56 = v55;
                *((_QWORD *)v47 + 6) = v54;
                *(_QWORD *)(v55 + 8) = v56;
                *(_QWORD *)v54 = v56;
                CVirtualAddressAllocator::ValidateVadInTheOrderedList(this, v47);
                goto LABEL_54;
              }
            }
LABEL_56:
            __fastfail(3u);
          }
          _InterlockedIncrement(&dword_14008C898);
          WdLogSingleEntry0(6LL);
          WdLogGlobalForLineNumber = 1939;
          DxgkLogInternalTriageEvent(v48, 262145LL, v49, (__int64)L"Failed to allocate a VAD", 1939LL, 0LL, 0LL, 0LL);
          CVirtualAddressAllocator::FreeVad(this, Vad);
        }
        else
        {
          _InterlockedIncrement(&dword_14008C898);
          WdLogSingleEntry0(6LL);
          WdLogGlobalForLineNumber = 1926;
          DxgkLogInternalTriageEvent(v44, 262145LL, v45, (__int64)L"Failed to allocate a VAD", 1926LL, 0LL, 0LL, 0LL);
        }
      }
      return 3221225495LL;
    }
  }
}
