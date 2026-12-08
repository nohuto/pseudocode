/*
 * XREFs of WmipTranslatePDOInstanceNames
 * Callers:
 *     WmipForwardWmiIrp
 * Callees:
 *     ExFreePool
 *     IoGetDeviceInstanceName
 *     memmove
 *     memset_0
 *     ObfDereferenceObject
 *     PsReferenceSiloContext
 */

__int64 __fastcall WmipTranslatePDOInstanceNames(PIRP a1, char a2, int a3, __int64 a4)
{
  struct _IRP *MasterIrp; // r11
  void *v5; // r12
  int Information; // edi
  char v7; // r15
  void *v8; // r13
  char v9; // si
  _WORD *v10; // r14
  unsigned int v11; // edi
  struct _IRP *v12; // rbp
  __int128 v13; // kr00_16
  __int128 v14; // kr10_16
  ULONG v15; // eax
  __int64 v16; // rbx
  char *v17; // rax
  char *v18; // rax
  int v19; // edx
  __int64 v20; // rax
  ULONG_PTR v21; // r15
  __int64 result; // rax
  unsigned int v23; // eax
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  void *v26; // rsi
  unsigned int v27; // r15d
  __int64 v28; // rbx
  struct _IRP *i; // rcx
  __int64 v30; // r13
  _DWORD *v31; // rsi
  unsigned int v32; // ecx
  void *v33; // r14
  int v34; // edx
  int v35; // ebx
  char *v36; // rbx
  char v37; // [rsp+20h] [rbp-88h]
  char v38; // [rsp+21h] [rbp-87h]
  unsigned int v39; // [rsp+24h] [rbp-84h]
  unsigned int v40; // [rsp+28h] [rbp-80h]
  int v41; // [rsp+30h] [rbp-78h]
  ULONG v42; // [rsp+34h] [rbp-74h]
  struct _IRP *v43; // [rsp+38h] [rbp-70h]
  void *Src[2]; // [rsp+40h] [rbp-68h] BYREF
  void *v45; // [rsp+50h] [rbp-58h]

  MasterIrp = a1->AssociatedIrp.MasterIrp;
  v5 = 0LL;
  Information = a1->IoStatus.Information;
  v7 = 0;
  v8 = 0LL;
  v9 = 1;
  v10 = 0LL;
  *(_OWORD *)Src = 0LL;
  v40 = 0;
  v37 = 0;
  v11 = (Information + 1) & 0xFFFFFFFE;
  v43 = MasterIrp;
  v41 = 0;
  v12 = MasterIrp;
  v38 = 1;
  v39 = 0;
  v13 = WmipDataProviderPnPIdInstanceNamesGuid;
  v14 = WmipDataProviderPnpidGuid;
  do
  {
    if ( v12->Flags )
    {
      v15 = 0;
      v42 = 0;
      v45 = 0LL;
      while ( 1 )
      {
        v16 = 4LL * v15;
        v17 = *(char **)((char *)&v12->AssociatedIrp.MasterIrp + v16 * 8) - v14;
        if ( !v17 )
        {
          v17 = (char *)(&v12->ThreadListEntry.Flink)[v16] - *((_QWORD *)&v14 + 1);
        }
        if ( !v17 )
        {
          goto LABEL_50;
        }
        v18 = *(char **)((char *)&v12->AssociatedIrp.MasterIrp + v16 * 8) - v13;
        if ( !v18 )
        {
          v18 = (char *)(&v12->ThreadListEntry.Flink)[v16] - *((_QWORD *)&v13 + 1);
        }
        if ( !v18 )
        {
LABEL_50:
          v9 = 0;
          v38 = 0;
          if ( v5 )
          {
            ObfDereferenceObject(v5);
            v5 = 0LL;
            MasterIrp = v43;
            v13 = WmipDataProviderPnPIdInstanceNamesGuid;
            v14 = WmipDataProviderPnpidGuid;
          }
        }
        v19 = (int)(&v12->ThreadListEntry.Blink)[v16];
        if ( (v19 & 0x20) == 0 )
        {
          goto LABEL_11;
        }
        if ( !v10 )
        {
          for ( i = MasterIrp; *(_DWORD *)(&i->Size + 1); i = (struct _IRP *)((char *)i + *(unsigned int *)(&i->Size + 1)) )
          {
            ;
          }
          v10 = (CSHORT *)((char *)&i->Type + ((*(_DWORD *)&i->Type + 1) & 0xFFFFFFFE));
          v40 = a3 + (_DWORD)MasterIrp - (_DWORD)v10;
        }
        v23 = HIDWORD((&v12->ThreadListEntry.Blink)[v16]);
        v8 = *(PVOID *)((char *)&v12->IoStatus.Pointer + v16 * 8);
        if ( v39 >= v23 )
        {
          v23 = v39;
        }
        v24 = v23;
        v39 = v23;
        if ( v8 == v45 )
        {
          LODWORD((&v12->ThreadListEntry.Blink)[v16]) = v19 | 8;
          *(NTSTATUS *)((char *)&v12->IoStatus.Status + v16 * 8) = v41;
          goto LABEL_31;
        }
        if ( (int)IoGetDeviceInstanceName((ULONG_PTR)v8, (PUNICODE_STRING)Src, *((__int64 *)&v14 + 1), v13) >= 0 )
        {
          break;
        }
LABEL_30:
        v24 = v39;
LABEL_31:
        if ( a2 == 11 )
        {
          ObfDereferenceObject(v8);
        }
        else
        {
          v39 = v24;
        }
        v13 = WmipDataProviderPnPIdInstanceNamesGuid;
        v14 = WmipDataProviderPnpidGuid;
LABEL_11:
        v9 = v38;
        v15 = v42 + 1;
        MasterIrp = v43;
        v42 = v15;
        if ( v15 >= v12->Flags )
        {
          goto LABEL_12;
        }
      }
      if ( v9 )
      {
        if ( !v5 )
        {
          PsReferenceSiloContext(v8);
          v5 = v8;
LABEL_25:
          v25 = LOWORD(Src[0]);
          v26 = Src[1];
          v11 += LOWORD(Src[0]) + 4;
          if ( v7 || (v27 = LOWORD(Src[0]) + 4, v27 > v40) )
          {
            v7 = 1;
            v37 = 1;
          }
          else
          {
            LODWORD((&v12->ThreadListEntry.Blink)[v16]) |= 8u;
            v45 = v8;
            *(NTSTATUS *)((char *)&v12->IoStatus.Status + v16 * 8) = (_DWORD)v10 - (_DWORD)v12;
            v41 = (_DWORD)v10 - (_DWORD)v12;
            v28 = v25;
            *v10 = v25 + 2;
            memmove(v10 + 1, v26, v25);
            *(_WORD *)((char *)v10 + v28 + 2) = 95;
            v10 = (_WORD *)((char *)v10 + v28 + 4);
            v40 -= v27;
            v7 = v37;
          }
          if ( v26 )
          {
            ExFreePool(v26);
            *(_OWORD *)Src = 0LL;
          }
          goto LABEL_30;
        }
        if ( v5 == v8 )
        {
          goto LABEL_25;
        }
      }
      v38 = 0;
      if ( v5 )
      {
        ObfDereferenceObject(v5);
        v5 = 0LL;
      }
      goto LABEL_25;
    }
LABEL_12:
    v20 = *(unsigned int *)(&v12->Size + 1);
    v12 = (struct _IRP *)((char *)v12 + v20);
  }
  while ( (_DWORD)v20 );
  v21 = 4LL;
  if ( v9 && v5 )
  {
    if ( (int)IoGetDeviceInstanceName((ULONG_PTR)v8, (PUNICODE_STRING)Src, *((__int64 *)&v14 + 1), v13) >= 0 )
    {
      v30 = LOWORD(Src[0]);
      v31 = (_DWORD *)(((unsigned __int64)v10 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
      v32 = (((_DWORD)v10 + 7) & 0xFFFFFFF8) - (_DWORD)v10;
      v33 = Src[1];
      v34 = 2 * LOWORD(Src[0]);
      v11 += v34 + v32 + 96;
      if ( v37 || (v35 = v34 + 96, v34 + 96 > v40 - v32) )
      {
        v37 = 1;
      }
      else if ( !*(_QWORD *)(a4 + 24) )
      {
        PsReferenceSiloContext(v5);
        *(_QWORD *)(a4 + 24) = v5;
        *(_DWORD *)(a4 + 52) = v39;
        *(_DWORD *)(&v12->Size + 1) = (_DWORD)v31 - (_DWORD)v12;
        memset_0(v31, 0, 0x58uLL);
        *v31 = v35;
        v31[4] = 2;
        *(_OWORD *)(v31 + 6) = WmipDataProviderPnpidGuid;
        v31[10] = 40;
        v36 = (char *)v31 + 90;
        v31[11] = v39;
        v31[12] = 88;
        *((_WORD *)v31 + 44) = v30 + 2;
        memmove((char *)v31 + 90, v33, (unsigned int)v30);
        *(_WORD *)&v36[v30] = 95;
        v31[18] = 4;
        *(_OWORD *)(v31 + 14) = WmipDataProviderPnPIdInstanceNamesGuid;
        v31[19] = 1;
        v31[20] = v30 + 92;
        *(_WORD *)&v36[v30 + 2] = v30;
        memmove((char *)v31 + v30 + 94, v33, (unsigned int)v30);
      }
      if ( v33 )
      {
        ExFreePool(v33);
      }
    }
    ObfDereferenceObject(v5);
  }
  if ( !v37 )
  {
    v21 = v11;
  }
  *(_DWORD *)&v43->Type = v11;
  result = (__int64)a1;
  a1->IoStatus.Information = v21;
  return result;
}
