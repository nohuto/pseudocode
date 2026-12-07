/*
 * XREFs of MiCloneNoChange
 * Callers:
 *     MiCloneAncillaryVadInfo
 * Callees:
 *     __security_check_cookie
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiAddSecureEntry
 *     PfpPartitionToParent
 */

__int64 __fastcall MiCloneNoChange(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // r8
  __int16 v5; // ax
  _KPROCESS *v6; // r10
  int v7; // r11d
  int v8; // edx
  int v10; // edi
  char v11; // bl
  __int64 v12; // rbx
  _OWORD v13[3]; // [rsp+30h] [rbp-48h] BYREF

  v4 = *(_QWORD *)(a2 + 56) & 0xFFFFFFFFFFFFFFF0uLL;
  memset(v13, 0, sizeof(v13));
  while ( 1 )
  {
    if ( !v4 )
    {
      return 0LL;
    }
    if ( *(_WORD *)(v4 + 8) == 2 )
    {
      v5 = PfpPartitionToParent(v4 + 24);
      if ( (v5 & 0x80u) == 0 )
      {
        v8 = (v5 & 4) != 0LL ? v7 : 0;
        if ( (v5 & 8) != 0 )
        {
          if ( (v5 & 4) == 0 && (v5 & 3) != 0 )
          {
            goto LABEL_8;
          }
          v8 = (v5 & 4) != 0LL ? v7 + 1 : 1;
        }
        v10 = v8 | 0x20000000;
        if ( (v5 & 0x100) == 0 )
        {
          v10 = v8;
        }
        if ( v10 )
        {
          break;
        }
      }
    }
LABEL_8:
    v4 = *(_QWORD *)v4;
  }
  v11 = (v5 & 0x20) != 0;
  if ( (v5 & 0x40) != 0 )
  {
    v11 = ((v5 & 0x20) != 0LL) + 4;
  }
  KiStackAttachProcess(v6, 0, (__int64)v13);
  v12 = MiAddSecureEntry(
          a3,
          (*(unsigned int *)(a3 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a3 + 32) << 32)) << 12,
          ((*(unsigned int *)(a3 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a3 + 33) << 32)) << 12) | 0xFFF,
          v10,
          v11);
  KiUnstackDetachProcess((__int64)v13, 0);
  return v12 == 0 ? 0xC000009A : 0;
}
