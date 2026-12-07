/*
 * XREFs of BiHandleFirmwareDefaultEntry
 * Callers:
 *     BiExportEfiBootManager
 * Callees:
 *     BiDeleteElement
 *     BiGetElement
 *     BiTranslateObjectIdentifier
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

__int64 __fastcall BiHandleFirmwareDefaultEntry(__int64 **a1, void *a2, PVOID *a3, unsigned int *a4)
{
  int Element; // eax
  __int64 v9; // rbx
  unsigned int v10; // ecx
  _DWORD *v11; // r12
  int v12; // edi
  unsigned int v13; // eax
  unsigned int v14; // ebp
  _DWORD *Pool2; // rax
  _DWORD *v16; // rsi
  int v18; // [rsp+20h] [rbp-48h] BYREF
  ULONG v19; // [rsp+24h] [rbp-44h] BYREF
  PVOID P[8]; // [rsp+28h] [rbp-40h] BYREF

  v18 = 0;
  v19 = 0;
  P[0] = 0LL;
  Element = BiGetElement(a2, 0x23000003u, P, &v19);
  LODWORD(v9) = Element;
  if ( Element == -1073741275 )
  {
LABEL_20:
    LODWORD(v9) = 0;
    goto LABEL_21;
  }
  if ( Element >= 0 )
  {
    BiDeleteElement((unsigned __int64)a2, 0x23000003u);
    v9 = 0LL;
    if ( (int)BiTranslateObjectIdentifier(a1, (_QWORD *)P[0], &v18) >= 0 )
    {
      v10 = *a4;
      v11 = *a3;
      v12 = v18;
      if ( !*a4 )
      {
        goto LABEL_9;
      }
      do
      {
        if ( v11[v9] == v18 )
        {
          break;
        }
        v9 = (unsigned int)(v9 + 1);
      }
      while ( (unsigned int)v9 < v10 );
      if ( (_DWORD)v9 || !v10 )
      {
LABEL_9:
        v13 = v10 + 1;
        if ( (_DWORD)v9 != v10 )
        {
          v13 = *a4;
        }
        v14 = v13;
        Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 4LL * v13, 'KDCB');
        v16 = Pool2;
        if ( !Pool2 )
        {
          LODWORD(v9) = -1073741670;
          goto LABEL_21;
        }
        *Pool2 = v12;
        if ( (_DWORD)v9 )
        {
          memmove(Pool2 + 1, v11, 4 * v9);
        }
        if ( (unsigned int)v9 < v14 - 1 )
        {
          memmove(&v16[v9 + 1], &v11[v9 + 1], 4LL * (v14 - (unsigned int)v9 - 1));
        }
        if ( *a3 )
        {
          ExFreePoolWithTag(*a3, 'KDCB');
        }
        *a3 = v16;
        *a4 = v14;
      }
      goto LABEL_20;
    }
  }
LABEL_21:
  if ( P[0] )
  {
    ExFreePoolWithTag(P[0], 'KDCB');
  }
  return (unsigned int)v9;
}
