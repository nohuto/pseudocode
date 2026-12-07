/*
 * XREFs of PciProcessStartResources
 * Callers:
 *     PciAssignSlotResources
 *     PciDeviceStartWorker
 * Callees:
 *     memset
 *     PciGetInterruptConnectionData
 *     PciIsVgaResource
 *     PciProcessInterruptDescriptor
 */

__int64 __fastcall PciProcessStartResources(__int64 a1, _DWORD *a2, __int64 a3, _DWORD *a4, void *a5, void *a6)
{
  __int64 v7; // rdi
  SIZE_T v8; // r13
  _QWORD *v9; // rsi
  __int64 v10; // rbx
  _BYTE *v11; // r15
  unsigned int v12; // r12d
  char *v13; // rbp
  unsigned __int64 v14; // rdi
  _DWORD *v15; // r12
  unsigned __int8 v16; // al
  __int64 v17; // r8
  const signed __int16 *v18; // rcx
  _DWORD *v19; // rdx
  __int64 v20; // rcx
  bool v21; // zf
  int v22; // eax
  int v23; // edi
  int InterruptConnectionData; // eax
  void *v26; // rcx
  PVOID v27; // rax
  char *v29; // [rsp+88h] [rbp+10h] BYREF
  __int64 v30; // [rsp+90h] [rbp+18h]
  _DWORD *v31; // [rsp+98h] [rbp+20h]

  v31 = a4;
  v30 = a3;
  v7 = a1;
  LODWORD(v8) = 0;
  memset(a4, 0, 0x104uLL);
  memset(a5, 0, 0x104uLL);
  if ( !a2 )
  {
    return 0LL;
  }
  v9 = a6;
  memset(a6, 0, 0x68uLL);
  if ( *a2 != 1 )
  {
    return 3221225485LL;
  }
  v10 = 0LL;
  v11 = a2 + 5;
  v12 = 0;
  v13 = 0LL;
  v29 = 0LL;
  while ( 1 )
  {
    if ( v11 >= (_BYTE *)&a2[5 * a2[4] + 5] )
    {
      v14 = (unsigned __int64)(a2 + 5);
      v15 = v31;
      v30 -= (__int64)a2;
      while ( 1 )
      {
        if ( v14 >= (unsigned __int64)&a2[5 * a2[4] + 5] )
        {
          v23 = 0;
          goto LABEL_21;
        }
        v16 = *(_BYTE *)v14;
        if ( (*(_BYTE *)v14 == 3 || v16 <= 1u || v16 == 7) && !PciIsVgaResource(v14) && (unsigned int)v10 < 0xD )
        {
          v18 = (const signed __int16 *)(a1 + 32LL * (unsigned int)v10 + 764);
          while ( !*((_BYTE *)v18 - 3) || _bittest16(v18, 0xCu) )
          {
            v10 = (unsigned int)(v10 + 1);
            v18 += 16;
            if ( (unsigned int)v10 >= 0xD )
            {
              goto LABEL_10;
            }
          }
          v19 = a5;
          v20 = 5 * v10;
          *(_OWORD *)&v15[v20] = *(_OWORD *)v14;
          v15[v20 + 4] = *(_DWORD *)(v14 + 16);
          v21 = *(_DWORD *)(v14 + 12) == 0;
          v22 = *(_DWORD *)(v17 + v14 + 16);
          *(_OWORD *)&v19[v20] = *(_OWORD *)(v17 + v14);
          v19[v20 + 4] = v22;
          if ( v21 )
          {
            LOBYTE(v15[5 * v10]) = 0;
            LOBYTE(v19[5 * v10]) = 0;
          }
          if ( *(_DWORD *)v9 == 3 && *((unsigned __int8 *)v9 + 8) == (_DWORD)v10 )
          {
            v8 = (unsigned int)(16 * *(_DWORD *)(a1 + 1316));
            v27 = MmMapIoSpaceEx((PHYSICAL_ADDRESS)(*(_QWORD *)(v17 + v14 + 4) + *((unsigned int *)v9 + 3)), v8, 0x204u);
            v9[2] = v27;
            if ( !v27 )
            {
              v23 = -1073741670;
              goto LABEL_31;
            }
          }
          v10 = (unsigned int)(v10 + 1);
        }
LABEL_10:
        v14 += 20LL;
      }
    }
    if ( *v11 == 2 )
    {
      break;
    }
LABEL_25:
    v11 += 20;
  }
  if ( !v13 )
  {
    InterruptConnectionData = PciGetInterruptConnectionData(v7, &v29);
    v13 = v29;
    v23 = InterruptConnectionData;
    if ( InterruptConnectionData < 0 )
    {
      goto LABEL_31;
    }
    v7 = a1;
  }
  v23 = PciProcessInterruptDescriptor(v7, v13, (__int64)v11, v12, (__int64)v9);
  if ( v23 >= 0 )
  {
    v7 = a1;
    ++v12;
    goto LABEL_25;
  }
LABEL_31:
  if ( *(_DWORD *)v9 == 3 )
  {
    v26 = (void *)v9[2];
    if ( v26 )
    {
      MmUnmapIoSpace(v26, (unsigned int)v8);
      v9[2] = 0LL;
    }
  }
LABEL_21:
  if ( v13 )
  {
    ExFreePoolWithTag(v13, 'BicP');
  }
  return (unsigned int)v23;
}
