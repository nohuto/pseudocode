/*
 * XREFs of IopFreeIrpExtension
 * Callers:
 *     IoCleanupIrp
 *     IoClearAdapterCryptoEngineExtension
 *     IoClearFsTrackOffsetState
 *     IoFreeIrp
 *     IopCopyCompleteReadIrp
 *     IopfCompleteRequest
 *     IopFreeCopyObjectsFromDataBuffer
 *     IopFreeIrp
 *     IopPerfCompleteRequest
 *     IoReuseIrp
 *     IoSetActivityIdIrp
 * Callees:
 *     ExFreePoolWithTag
 *     IopFreeCopyObjectsFromIrp
 */

void *__fastcall IopFreeIrpExtension(__int64 a1, int a2, char a3)
{
  void *v4; // rbp
  char v5; // cl
  __int64 v8; // rdi
  __int64 v10; // rax
  int v11; // eax
  int v12; // eax

  v4 = 0LL;
  v5 = *(_BYTE *)(a1 + 71);
  if ( v5 >= 0 )
  {
    v8 = *(_QWORD *)(a1 + 200);
    if ( !v8 )
    {
      return v4;
    }
    if ( (a2 == 5 || a2 == -1) && *(char *)(a1 + 71) >= 0 && (*(_BYTE *)(v8 + 2) & 0x20) != 0 )
    {
      *(_QWORD *)(v8 + 40) = 0LL;
    }
    if ( a2 != 9 && a2 != -1 )
    {
      goto LABEL_18;
    }
    v10 = *(_QWORD *)(a1 + 200);
    if ( *(char *)(a1 + 71) >= 0 && v10 && (*(_WORD *)(v10 + 2) & 0x200) != 0 )
    {
      v12 = *(_DWORD *)(a1 + 16);
      if ( (v12 & 0x200) != 0 )
      {
        IopFreeCopyObjectsFromIrp((_QWORD *)a1);
        *(_BYTE *)(a1 + 65) = 1;
      }
      else if ( (v12 & 0x100) != 0 )
      {
        v4 = &IopCopyCompleteReadIrp;
      }
    }
    if ( a2 == -1 )
    {
      *(_WORD *)(v8 + 2) = 0;
    }
    else
    {
LABEL_18:
      v11 = *(unsigned __int16 *)(v8 + 2) & ~(1 << a2);
      *(_WORD *)(v8 + 2) = v11;
      if ( (_WORD)v11 )
      {
        return v4;
      }
    }
    if ( (*(_BYTE *)(a1 + 71) & 0x40) != 0 )
    {
      if ( a3 )
      {
        ExFreePoolWithTag((PVOID)v8, 'XprI');
        *(_BYTE *)(a1 + 71) &= ~0x40u;
        *(_QWORD *)(a1 + 200) = 0LL;
      }
    }
    return v4;
  }
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_BYTE *)(a1 + 71) = v5 & 0x7F;
  return 0LL;
}
