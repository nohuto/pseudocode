/*
 * XREFs of ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x18008B270
 * Callers:
 *     ?InternalResumeRT@CGCTask@@UEAAJXZ @ 0x18008A5B0 (-InternalResumeRT@CGCTask@@UEAAJXZ.c)
 * Callees:
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800355A8 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     DSA_Create @ 0x180057BD4 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     DPA_DestroyCallback @ 0x180077D20 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180077DBC (DPA_Destroy.c)
 *     DSA_Destroy @ 0x180077E94 (DSA_Destroy.c)
 *     ?_EnumCountObjects@CUADBLog@@IEAAJPEAV?$CDPALocalMem@G@@@Z @ 0x18008A934 (-_EnumCountObjects@CUADBLog@@IEAAJPEAV-$CDPALocalMem@G@@@Z.c)
 *     ?_CalcWeightedAverage@CUACount@@IEAAMM@Z @ 0x18008CB70 (-_CalcWeightedAverage@CUACount@@IEAAMM@Z.c)
 *     ?_UnlockLong@CUADBLog@@IEAAJXZ @ 0x18008D0D4 (-_UnlockLong@CUADBLog@@IEAAJXZ.c)
 *     ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x18008D26C (-_LoadSession@CUADBLog@@IEAAJXZ.c)
 *     ?_LockLong@CUADBLog@@IEAAXXZ @ 0x18008D324 (-_LockLong@CUADBLog@@IEAAXXZ.c)
 *     ?_Calculate_r0@CUACount@@IEAAMXZ @ 0x18008D368 (-_Calculate_r0@CUACount@@IEAAMXZ.c)
 *     DSA_Sort @ 0x1800E8264 (DSA_Sort.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ @ 0x1802353CC (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x180516B4C (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CUADBLog::_GarbageCollectSlow(CUADBLog *this)
{
  struct _DPA *v2; // rbx
  struct _DSA *v4; // rdi
  int appended; // eax
  int v6; // r14d
  __m128i si128; // xmm6
  int v8; // ecx
  int v9; // eax
  int v10; // ecx
  float v11; // xmm0_4
  int v12; // r14d
  unsigned int v13; // r15d
  const unsigned __int16 **ItemPtr; // rax
  HDSA v15; // [rsp+48h] [rbp-C0h] BYREF
  CUADBLog *v16; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+58h] [rbp-B0h]
  _QWORD v18[2]; // [rsp+60h] [rbp-A8h] BYREF
  int cItemGrow[2]; // [rsp+70h] [rbp-98h] BYREF
  DWORD pcbData[2]; // [rsp+78h] [rbp-90h] BYREF
  _DWORD v21[4]; // [rsp+88h] [rbp-80h] BYREF
  __m128i v22; // [rsp+98h] [rbp-70h]
  __m128i v23; // [rsp+A8h] [rbp-60h]
  __int64 v24; // [rsp+B8h] [rbp-50h]
  int v25; // [rsp+C0h] [rbp-48h]
  __int64 v26; // [rsp+C4h] [rbp-44h]
  char *v27; // [rsp+D0h] [rbp-38h]
  int v28; // [rsp+D8h] [rbp-30h]

  CUADBLog::_LockLong(this);
  CUADBLog::_LoadSession(this);
  cItemGrow[0] = 0;
  pcbData[0] = 4;
  RegGetValueW(
    HKEY_CURRENT_USER,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
    L"Start_MinMFU",
    0x10u,
    0LL,
    cItemGrow,
    pcbData);
  if ( cItemGrow[0] <= 0xFu )
    cItemGrow[0] = 15;
  *(_QWORD *)pcbData = 0LL;
  if ( (int)CUADBLog::_EnumCountObjects((__int64)this, (HDPA *)pcbData) >= 0 )
  {
    v4 = DSA_Create(16, cItemGrow[0]);
    v15 = v4;
    v2 = *(struct _DPA **)pcbData;
    if ( v4 )
    {
      appended = 0;
      v6 = 0;
      si128 = _mm_load_si128((const __m128i *)&_xmm_bf800000bf800000bf800000bf800000);
      while ( 1 )
      {
        v8 = v2 ? *(_DWORD *)v2 : 0;
        if ( v6 >= v8 )
          break;
        v17 = 0LL;
        v16 = this;
        v17 = *(_QWORD *)(*((_QWORD *)v2 + 1) + 8LL * v6);
        memset_0(v21, 0, 0x48uLL);
        v25 = -1;
        v22 = si128;
        v23 = si128;
        v24 = si128.m128i_i64[0];
        v28 &= 0xFFFFFFF8;
        if ( (int)CUADBLog::s_Nrw3Info(v21, 72LL, &v16) < 0 )
          goto LABEL_23;
        v9 = v28 | 1;
        v28 |= 1u;
        v27 = (char *)this + 1224;
        v10 = v21[0];
        if ( v21[0] == -1 )
          v28 = v9 | 2;
        if ( v21[0] < 0 )
          v10 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 153) + 8LL))((char *)this + 1224);
        v21[0] = v10;
        v11 = CUACount::_Calculate_r0((CUACount *)v21);
        if ( CUACount::_CalcWeightedAverage((CUACount *)v21, v11) == 0.0 )
        {
          v18[0] = v17;
          v18[1] = v26;
          appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&v15, v18);
          ++v6;
          if ( appended < 0 )
            break;
        }
        else
        {
          appended = 0;
          ++v6;
        }
      }
      if ( appended >= 0 )
      {
        v12 = *(_DWORD *)v4;
        if ( *(_DWORD *)v4 > cItemGrow[0] )
        {
          if ( DSA_Sort(v4, CompareDEADCOUNTS, 0LL) )
          {
            v13 = 0;
            if ( v12 != cItemGrow[0] )
            {
              do
              {
                ItemPtr = (const unsigned __int16 **)DSA_GetItemPtr(v4, v13);
                CUADBLog::DeleteEntry2(this, *ItemPtr, 0);
                ++v13;
              }
              while ( v13 < v12 - cItemGrow[0] );
            }
          }
        }
      }
LABEL_23:
      DSA_Destroy(v4);
    }
    if ( v2 )
    {
      DPA_DestroyCallback(v2, CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::_StandardDestroyCB, 0LL);
      DPA_Destroy(0LL);
      v2 = 0LL;
      *(_QWORD *)pcbData = 0LL;
    }
  }
  else
  {
    v2 = *(struct _DPA **)pcbData;
  }
  CUADBLog::_UnlockLong(this);
  if ( v2 )
    CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(pcbData);
  return 0LL;
}
