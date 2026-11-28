/*
 * XREFs of IppSortAddressPairsForShortConnections @ 0x14008298C
 * Callers:
 *     IppCreateSortedAddressPairsEx @ 0x140083E84 (IppCreateSortedAddressPairsEx.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppSortAddressPairsForShortConnections(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  _WORD *Pool2; // rsi
  __int64 v9; // r8
  unsigned int v10; // ebx
  _WORD *v12; // rdi
  __int64 v13; // r8
  unsigned int v14; // r15d
  __int64 i; // r11
  unsigned int v16; // r8d
  unsigned int j; // r9d
  __int64 v18; // r10
  __int64 v19; // rax
  unsigned int v20; // eax
  __int64 v21; // rax

  Pool2 = (_WORD *)ExAllocatePool2(64LL, 2LL * a4, 1935765577LL);
  if ( Pool2 )
  {
    v12 = (_WORD *)ExAllocatePool2(64LL, 2LL * a5, 1935765577LL);
    if ( v12 )
    {
      v10 = 0;
      v14 = 0;
      for ( i = 0LL; (unsigned int)i < a3; v14 = v16 )
      {
        v16 = -1;
        for ( j = 0; j < a3; ++j )
        {
          v18 = 44LL * j;
          v19 = *(unsigned int *)(a2 + v18 + 4);
          if ( (_DWORD)v19 != 500 )
          {
            v20 = (unsigned __int16)Pool2[v19] + (unsigned __int16)v12[*(unsigned int *)(a2 + 44LL * j)];
            if ( v20 == v14 )
            {
              *(_QWORD *)(a1 + 8 * i) = *(_QWORD *)(a2 + 44LL * j);
              i = (unsigned int)(i + 1);
              ++Pool2[*(unsigned int *)(a2 + v18 + 4)];
              v21 = *(unsigned int *)(a2 + 44LL * j);
              ++v12[v21];
              *(_DWORD *)(a2 + v18 + 4) = 500;
            }
            else if ( v20 < v16 )
            {
              v16 = v20;
            }
          }
        }
      }
    }
    else
    {
      v10 = -1073741670;
      if ( byte_140236823 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v13,
          L"source usage (IPNG)");
    }
    ExFreePoolWithTag(Pool2, 0);
    if ( v12 )
      ExFreePoolWithTag(v12, 0);
  }
  else
  {
    v10 = -1073741670;
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v9,
        L"destination usage (IPNG)");
  }
  return v10;
}
