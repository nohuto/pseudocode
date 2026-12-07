/*
 * XREFs of _RtlpMuiRegAddNeutralLanguage
 * Callers:
 *     _RtlpMuiRegAddNeutralToInstalled
 *     _RtlpMuiRegInitAnyLanguage
 *     _RtlpMuiRegValidateInstalled
 * Callees:
 *     _MuiRegAllocArray
 *     RtlCultureNameToLCID
 *     RtlFreeHeap_0
 *     RtlGetParentLocaleName
 *     RtlpMuiRegGetOrAddString
 *     wcslen
 */

__int64 __fastcall RtlpMuiRegAddNeutralLanguage(__int64 a1, __int64 a2, const WCHAR *a3)
{
  wchar_t *v6; // rax
  wchar_t *v7; // r15
  int v8; // ebx
  wchar_t *Buffer; // rbx
  size_t v10; // rax
  __int16 v11; // r14
  unsigned __int8 v12; // si
  _UNICODE_STRING ParentLocaleName; // [rsp+20h] [rbp-10h] BYREF
  __int16 v15; // [rsp+60h] [rbp+30h] BYREF
  DWORD Lcid; // [rsp+78h] [rbp+48h] BYREF

  *(_DWORD *)(&ParentLocaleName.MaximumLength + 1) = 0;
  if ( !a1 || !a2 )
  {
    v8 = -1073741811;
    goto LABEL_16;
  }
  v6 = (wchar_t *)MuiRegAllocArray(a1, 0x55u);
  v7 = v6;
  if ( !v6 )
  {
    v8 = -1073741801;
    goto LABEL_16;
  }
  ParentLocaleName.Buffer = v6;
  *(_DWORD *)&ParentLocaleName.Length = 11141120;
  v8 = RtlGetParentLocaleName(a3, &ParentLocaleName, 6u, 0);
  if ( v8 < 0 )
  {
    v12 = 0;
    v11 = 0;
  }
  else
  {
    Buffer = ParentLocaleName.Buffer;
    Lcid = 0;
    v15 = 0;
    *(_QWORD *)&ParentLocaleName.Length = 0LL;
    if ( ParentLocaleName.Buffer )
    {
      v10 = 2 * wcslen(ParentLocaleName.Buffer);
      if ( v10 >= 0xFFFE )
      {
        LOWORD(v10) = -4;
      }
      ParentLocaleName.Length = v10;
      ParentLocaleName.MaximumLength = v10 + 2;
    }
    if ( RtlCultureNameToLCID(&ParentLocaleName, &Lcid) )
    {
      v11 = Lcid;
      if ( ((Lcid - 4096) & 0xFFFFFBFF) != 0 )
      {
        v12 = 1;
LABEL_12:
        v8 = 0;
        goto LABEL_13;
      }
      v8 = RtlpMuiRegGetOrAddString(a1, (__int64)Buffer, 1, &v15);
      if ( v8 >= 0 )
      {
        v11 = v15;
        v12 = 3;
        goto LABEL_12;
      }
    }
    else
    {
      v8 = -1073741811;
    }
    v12 = 0;
    v11 = 0;
  }
LABEL_13:
  RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v7);
  if ( v8 >= 0 )
  {
    if ( v12 )
    {
      *(_WORD *)(a2 + 8) &= 0x3FFFu;
      *(_WORD *)(a2 + 8) |= v12 << 14;
      goto LABEL_17;
    }
    v8 = -1073741823;
  }
LABEL_16:
  *(_WORD *)(a2 + 8) &= 0x3FFFu;
  v11 = 0;
LABEL_17:
  *(_WORD *)(a2 + 10) = v11;
  return (unsigned int)v8;
}
