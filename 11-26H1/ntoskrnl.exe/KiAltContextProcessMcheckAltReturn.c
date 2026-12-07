/*
 * XREFs of KiAltContextProcessMcheckAltReturn
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     WheaAttemptPhysicalPageOffline
 */

void __fastcall KiAltContextProcessMcheckAltReturn(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  int v4; // edi
  unsigned int v5; // edx
  unsigned int *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // r14
  char v9; // di
  PVOID Pool2; // rax
  void *v11; // rsi

  v2 = *(_QWORD *)(a2 + 32);
  v4 = -1073741823;
  v5 = 0;
  v6 = (unsigned int *)(v2 + 128);
  while ( v5 < *(unsigned __int16 *)(v2 + 10) )
  {
    v7 = *((_QWORD *)v6 + 2) - *(_QWORD *)&XPF_MCA_SECTION_GUID.Data1;
    if ( !v7 )
    {
      v7 = *((_QWORD *)v6 + 3) - *(_QWORD *)XPF_MCA_SECTION_GUID.Data4;
    }
    if ( !v7 )
    {
      v8 = *v6;
      v9 = *(_BYTE *)(a2 + 24);
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x1830uLL, 'aehW');
      v11 = Pool2;
      if ( Pool2 )
      {
        v4 = WheaAttemptPhysicalPageOffline(
               (struct _LIST_ENTRY *)(*(_QWORD *)(v8 + v2 + 48) >> 12),
               0,
               1,
               v9 & 0x10,
               (__int64)Pool2);
        ExFreePoolWithTag(v11, 'aehW');
      }
      else
      {
        v4 = -1073741670;
      }
      break;
    }
    v6 += 18;
    ++v5;
  }
  *(_DWORD *)(a2 + 40) = v4;
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
}
