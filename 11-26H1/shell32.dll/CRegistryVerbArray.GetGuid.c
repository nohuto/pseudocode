/*
 * XREFs of ?GetGuid@CRegistryVerbArray@@QEAAJHPEBGPEAU_GUID@@@Z
 * Callers:
 *     ?_IsAsyncStateHandler@CRegistryVerbsContextMenu@@AEAAHI@Z
 * Callees:
 *     __security_check_cookie
 *     DSA_GetItemPtr
 *     memset_0
 */

__int64 __fastcall CRegistryVerbArray::GetGuid(HDSA *this, int a2, const unsigned __int16 *a3, struct _GUID *a4)
{
  struct _DSA *v8; // rcx
  HKEY *ItemPtr; // rax
  int ValueW; // ecx
  bool v11; // sf
  DWORD pcbData[4]; // [rsp+40h] [rbp-98h] BYREF
  OLECHAR sz[40]; // [rsp+50h] [rbp-88h] BYREF

  *a4 = GUID_NULL;
  if ( !*((_QWORD *)DSA_GetItemPtr(*this, a2) + 1) )
  {
    return 2147943568LL;
  }
  memset_0(sz, 0, 0x4EuLL);
  v8 = *this;
  pcbData[0] = 78;
  ItemPtr = (HKEY *)DSA_GetItemPtr(v8, a2);
  ValueW = RegGetValueW(ItemPtr[1], 0LL, a3, 2u, 0LL, sz, pcbData);
  if ( !ValueW )
  {
    goto LABEL_5;
  }
  sz[0] = 0;
  v11 = ValueW < 0;
  if ( ValueW > 0 )
  {
    ValueW = (unsigned __int16)ValueW | 0x80070000;
LABEL_5:
    v11 = ValueW < 0;
  }
  if ( v11 )
  {
    return (unsigned int)ValueW;
  }
  ValueW = CLSIDFromString(sz, a4);
  if ( ValueW < 0 )
  {
    return (unsigned int)ValueW;
  }
  else
  {
    return 0LL;
  }
}
