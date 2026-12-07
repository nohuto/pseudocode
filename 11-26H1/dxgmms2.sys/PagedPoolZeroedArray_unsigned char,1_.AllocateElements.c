/*
 * XREFs of ?AllocateElements@?$PagedPoolZeroedArray@E$00@@QEAAPEAEI@Z
 * Callers:
 *     ?VidSchiSetupKnownProcessBoost@@YAJPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_PROCESS@@PEAUVIDSCH_PROCESS_ADAPTER_INFO@@@Z
 * Callees:
 *     memset
 */

PVOID __fastcall PagedPoolZeroedArray<unsigned char,1>::AllocateElements(PVOID *a1, unsigned int a2)
{
  PVOID result; // rax
  void *v5; // rcx

  if ( a2 <= 1 )
  {
    v5 = a1 + 1;
    *a1 = v5;
    if ( a2 )
    {
      memset(v5, 0, a2);
    }
  }
  else
  {
    if ( !(0xFFFFFFFFFFFFFFFFuLL / a2) )
    {
      return 0LL;
    }
    *a1 = ExAllocatePool2(POOL_FLAG_PAGED, a2, 'KgxD');
  }
  result = *a1;
  *((_DWORD *)a1 + 3) = a2;
  return result;
}
