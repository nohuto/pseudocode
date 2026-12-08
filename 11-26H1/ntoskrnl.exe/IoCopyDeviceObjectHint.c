/*
 * XREFs of IoCopyDeviceObjectHint
 * Callers:
 *     <none>
 * Callees:
 *     IopGetSetSpecificExtension
 */

__int64 __fastcall IoCopyDeviceObjectHint(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 result; // rax
  __int64 v4; // rcx
  _QWORD *v5; // rbx
  _QWORD *v6; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a2 + 208);
  if ( v2 )
  {
    v6 = *(_QWORD **)(v2 + 16);
    if ( v6 )
    {
      return 3221225473LL;
    }
  }
  else
  {
    v6 = 0LL;
  }
  v4 = *(_QWORD *)(a1 + 208);
  result = 0LL;
  if ( v4 )
  {
    v5 = *(_QWORD **)(v4 + 16);
    if ( v5 )
    {
      result = IopGetSetSpecificExtension((struct _FILE_OBJECT *)a2, 1, 0x20u, 1, &v6, 0LL);
      if ( !(_DWORD)result )
      {
        *v6 = *v5;
      }
    }
  }
  return result;
}
