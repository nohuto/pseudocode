/*
 * XREFs of ?ExpandTable@HMGRTABLE@@QEAAEXZ
 * Callers:
 *     ?AllocHandle@HMGRTABLE@@QEAAIPEAXW4_HMGRENTRY_TYPE@@IH@Z
 *     ?Initialize@DXGGLOBAL@@QEAAJXZ
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

unsigned __int8 __fastcall HMGRTABLE::ExpandTable(HMGRTABLE *this)
{
  unsigned int v2; // ecx
  unsigned int v3; // edi
  unsigned __int8 result; // al
  unsigned __int8 (__fastcall ***v5)(_QWORD, _QWORD); // rcx
  SIZE_T v6; // rax
  PVOID v7; // rax
  PVOID v8; // rsi
  unsigned int v9; // r9d
  unsigned int i; // esi
  __int64 v11; // rdx

  if ( *((_DWORD *)this + 5) && *(_DWORD *)(*(_QWORD *)this + 16LL * *((unsigned int *)this + 3)) != -16777216 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 63;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_FreeCount == 0 || m_pEntryTable[m_FreeHandleListTail].NextFreeIndex == HMGRTABLE_INVALID_INDEX",
      63LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v2 = *((_DWORD *)this + 4);
  v3 = v2 + g_HmgrTableSizeIncrement;
  if ( v2 + g_HmgrTableSizeIncrement > 0xFFFFFF )
  {
    return 0;
  }
  if ( v3 < v2 )
  {
    return 0;
  }
  v5 = (unsigned __int8 (__fastcall ***)(_QWORD, _QWORD))*((_QWORD *)this + 3);
  if ( v5 )
  {
    if ( !(**v5)(v5, v3) )
    {
      return 0;
    }
  }
  v6 = 16LL * v3;
  if ( !is_mul_ok(v3, 0x10uLL) )
  {
    v6 = -1LL;
  }
  v7 = operator new[](v6, 0x4B677844u, POOL_FLAG_PAGED);
  v8 = v7;
  if ( !v7 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
    return 0;
  }
  memmove(v7, *(const void **)this, 16LL * *((unsigned int *)this + 4));
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*(void **)this);
  v9 = *((_DWORD *)this + 4);
  *(_QWORD *)this = v8;
  for ( i = *((_DWORD *)this + 5) + g_HmgrTableSizeIncrement; v9 < v3; *(_DWORD *)(*(_QWORD *)this + v11 + 8) &= 0xFFFFE07F )
  {
    v11 = v9++;
    v11 *= 16LL;
    *(_DWORD *)(v11 + *(_QWORD *)this) = v9;
    *(_DWORD *)(*(_QWORD *)this + v11 + 8) &= 0xFFFFFFE0;
    *(_DWORD *)(*(_QWORD *)this + v11 + 8) = *(_DWORD *)(*(_QWORD *)this + v11 + 8) & 0xFFFFFF9F | 0x20;
  }
  *(_DWORD *)(*(_QWORD *)this + 16LL * (v9 - 1)) = -16777216;
  if ( *((_DWORD *)this + 5) )
  {
    *(_DWORD *)(*(_QWORD *)this + 16LL * *((unsigned int *)this + 3)) = *((_DWORD *)this + 4);
  }
  else
  {
    *((_DWORD *)this + 3) = 127;
  }
  if ( v9 != v3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 130;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"TableIndex == NewTableSize", 130LL, 0LL, 0LL, 0LL, 0LL);
  }
  *((_DWORD *)this + 4) = v3;
  result = 1;
  *((_DWORD *)this + 5) = i;
  return result;
}
