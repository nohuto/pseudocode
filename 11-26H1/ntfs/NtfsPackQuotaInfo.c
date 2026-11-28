/*
 * XREFs of NtfsPackQuotaInfo @ 0x1400E7080
 * Callers:
 *     NtfsFsQuotaQueryInfo @ 0x1400E67C0 (NtfsFsQuotaQueryInfo.c)
 *     NtfsQueryQuotaUserSidList @ 0x1400E76C8 (NtfsQueryQuotaUserSidList.c)
 * Callees:
 *     memmove @ 0x14005A340 (memmove.c)
 */

__int64 __fastcall NtfsPackQuotaInfo(void *Src, _QWORD *a2, __int64 a3, unsigned int *a4)
{
  ULONG v8; // eax
  size_t v9; // rsi
  ULONG v10; // r15d
  __int64 result; // rax
  __int64 v12; // rax
  unsigned int v13; // ecx

  v8 = RtlLengthSid(Src);
  v9 = v8;
  v10 = v8 + 40;
  if ( *a4 < v8 + 40 )
    return 2147483653LL;
  if ( a2 )
  {
    *(_QWORD *)(a3 + 8) = a2[2];
    *(_QWORD *)(a3 + 16) = a2[1];
    *(_QWORD *)(a3 + 24) = a2[3];
    v12 = a2[4];
  }
  else
  {
    v12 = 0LL;
    *(_OWORD *)a3 = 0LL;
    *(_OWORD *)(a3 + 16) = 0LL;
  }
  *(_QWORD *)(a3 + 32) = v12;
  *(_DWORD *)(a3 + 4) = v9;
  memmove((void *)(a3 + 40), Src, v9);
  v13 = (v9 + 47) & 0xFFFFFFF8;
  if ( *a4 <= v13 )
    v13 = v10;
  *a4 -= v13;
  result = 0LL;
  *(_DWORD *)a3 = v13;
  return result;
}
