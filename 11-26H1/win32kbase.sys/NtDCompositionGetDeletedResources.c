/*
 * XREFs of NtDCompositionGetDeletedResources
 * Callers:
 *     <none>
 * Callees:
 *     ?ReferenceHandleAndLock@CApplicationChannel@DirectComposition@@SAJIPEAPEAV12@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memmove
 *     memset
 *     RtlCopyToUser
 */

__int64 __fastcall NtDCompositionGetDeletedResources(
        unsigned int a1,
        unsigned int a2,
        volatile void *a3,
        volatile void *a4)
{
  volatile void *v4; // r13
  __int64 v6; // r15
  int v8; // edi
  struct DirectComposition::CApplicationChannel *v9; // rsi
  unsigned int v10; // r14d
  _BYTE *v11; // r13
  __int64 v12; // rdx
  unsigned int v13; // ecx
  __int64 v14; // rbx
  unsigned int v16; // [rsp+20h] [rbp-A8h] BYREF
  struct DirectComposition::CApplicationChannel *v17; // [rsp+28h] [rbp-A0h] BYREF
  volatile void *v18; // [rsp+30h] [rbp-98h]
  _BYTE Source[64]; // [rsp+40h] [rbp-88h] BYREF

  v4 = a4;
  v18 = a4;
  v6 = a2;
  v8 = 0;
  v17 = 0LL;
  memset(Source, 0, sizeof(Source));
  if ( (unsigned int)(v6 - 1) > 7 || !a3 || !v4 )
  {
    v8 = -1073741811;
  }
  if ( v8 >= 0 )
  {
    v8 = DirectComposition::CApplicationChannel::ReferenceHandleAndLock(a1, &v17);
    v9 = v17;
    if ( v8 >= 0 )
    {
      v10 = v6;
      if ( *((_DWORD *)v17 + 147) < (unsigned int)v6 )
      {
        v10 = *((_DWORD *)v17 + 147);
      }
      v16 = v10;
      if ( v10 )
      {
        v11 = Source;
        do
        {
          v12 = *((unsigned int *)v9 + 146);
          v13 = *((_DWORD *)v9 + 142) - v12;
          v14 = v10;
          if ( v10 >= v13 )
          {
            v14 = v13;
          }
          memmove(
            v11,
            (const void *)(*((_QWORD *)v9 + 68) + *((_QWORD *)v9 + 72) * v12),
            *((_QWORD *)v9 + 72) * (unsigned int)v14);
          *((_DWORD *)v9 + 146) = (unsigned __int64)(unsigned int)(v14 + *((_DWORD *)v9 + 146)) % *((_QWORD *)v9 + 71);
          *((_DWORD *)v9 + 147) -= v14;
          v11 += 8 * v14;
          v10 -= v14;
        }
        while ( v10 );
        v4 = v18;
      }
      (**(void (__fastcall ***)(struct DirectComposition::CApplicationChannel *))v9)(v9);
      RtlCopyToUser(a3, Source, 8 * v6);
      RtlCopyToUser(v4, &v16, 4uLL);
    }
  }
  return (unsigned int)v8;
}
