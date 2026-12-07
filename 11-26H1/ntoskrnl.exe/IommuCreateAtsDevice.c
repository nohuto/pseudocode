/*
 * XREFs of IommuCreateAtsDevice
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpIommuCreateDevice
 *     HalpIommuDeleteDevice
 *     HalpIommuLocateFromDevice
 */

__int64 __fastcall IommuCreateAtsDevice(_BYTE *Src, void *a2, _DWORD *a3, __int64 *a4)
{
  int v5; // ecx
  __int64 result; // rax
  __int64 i; // rcx
  __int64 v11; // r9
  __int64 v12; // r8
  unsigned int v13; // edi
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  struct _KLOCK_ENTRIES *v17; // r9
  ULONG_PTR *v18; // [rsp+30h] [rbp-28h] BYREF
  __int64 v19; // [rsp+60h] [rbp+8h] BYREF

  v19 = 0LL;
  v5 = *(_DWORD *)Src;
  v18 = 0LL;
  if ( v5 != 4 && (v5 != 1 || (Src[4] & 1) != 0 || (Src[10] & 3) != 0) || (*a3 & 1) == 0 )
  {
    return 3221225659LL;
  }
  if ( v5 == 4 )
  {
LABEL_16:
    v11 = 1LL;
    if ( (*a3 & 6) != 6 )
    {
      v11 = 3LL;
    }
    result = HalpIommuCreateDevice((__int64)Src, a2, 0LL, (struct _KLOCK_ENTRIES *)v11, &v19);
    v13 = result;
    if ( (int)result < 0 )
    {
      return result;
    }
    if ( HalpHvIommu )
    {
      if ( *(_DWORD *)Src == 4 )
      {
        goto LABEL_25;
      }
      v14 = guard_dispatch_icall_no_overrides(*(_QWORD *)(v19 + 32), 26LL, (*a3 >> 7) & 0x3E0);
    }
    else
    {
      LOBYTE(v12) = 1;
      v14 = guard_dispatch_icall_no_overrides(*(_QWORD *)(*(_QWORD *)(v19 + 32) + 16LL), *(_QWORD *)(v19 + 40), v12);
    }
    v13 = v14;
    if ( v14 < 0 )
    {
      HalpIommuDeleteDevice((__int64 *)v19, v15, v16, v17);
      return v13;
    }
LABEL_25:
    if ( !HalpHvIommu )
    {
      *(_DWORD *)(v19 + 60) = (*a3 >> 12) & 0x1F;
      *(_QWORD *)(v19 + 64) = 0LL;
      ++*(_DWORD *)(v19 + 56);
    }
    *a4 = v19;
    return v13;
  }
  if ( (unsigned int)HalpIommuLocateFromDevice((__int64)Src, &v18, (__int64)a3) == -1073741275 )
  {
    return 3221226537LL;
  }
  for ( i = HalpIommuAtsDeviceList; (__int64 *)i != &HalpIommuAtsDeviceList; i = *(_QWORD *)i )
  {
    if ( *(_WORD *)(i + 24) == *((_WORD *)Src + 4) && *(_WORD *)(i + 28) == *((_WORD *)Src + 6) )
    {
      goto LABEL_16;
    }
  }
  return 3221226021LL;
}
