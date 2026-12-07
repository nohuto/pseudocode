/*
 * XREFs of ?AllocateVad@CVirtualAddressAllocator@@QEAAPEAUVIDMM_VAD@@_K0I@Z
 * Callers:
 *     ?AllocateVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAU_RTL_AVL_TREE@@_K111IPEAPEAUVIDMM_VAD@@E@Z
 *     ?InitializeVaAllocator@CVirtualAddressAllocator@@QEAAJ_KIPEAVVIDMM_GLOBAL@@PEAVVIDMM_PROCESS@@@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     Feature_3358814523__private_IsEnabledDeviceUsageNoInline
 *     ValidateVadAddressRange
 */

struct VIDMM_VAD *__fastcall CVirtualAddressAllocator::AllocateVad(
        CVirtualAddressAllocator *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  __int64 v5; // rsi
  _QWORD *v8; // rax
  _QWORD *v9; // rdi
  _QWORD *v10; // rbx

  v5 = a4;
  v8 = operator new[](24 * (a4 + 4), 0x39346956u, POOL_FLAG_PAGED);
  v9 = v8;
  if ( v8 )
  {
    v8[3] = a2;
    v8[4] = a3;
    ValidateVadAddressRange((__int64)this, (__int64)v8);
    *((_DWORD *)v9 + 18) ^= ((unsigned __int16)*((_DWORD *)v9 + 18) ^ (unsigned __int16)(16 * v5)) & 0x7F0;
    if ( (_DWORD)v5 )
    {
      v10 = v9 + 13;
      do
      {
        *(v10 - 1) = 0LL;
        if ( (unsigned int)Feature_3358814523__private_IsEnabledDeviceUsageNoInline() )
        {
          v10[1] = v10;
          *v10 = v10;
        }
        v10 += 3;
        --v5;
      }
      while ( v5 );
    }
    v9[11] = v9 + 10;
    v9[10] = v9 + 10;
  }
  return (struct VIDMM_VAD *)v9;
}
