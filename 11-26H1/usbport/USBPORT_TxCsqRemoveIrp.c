/*
 * XREFs of USBPORT_TxCsqRemoveIrp @ 0x1800217C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall USBPORT_TxCsqRemoveIrp(char *Csq, PIRP Irp)
{
  char *v2; // r14
  __int64 v4; // r15
  __int64 v5; // rdx
  __int64 v6; // rsi
  _QWORD *v7; // r10
  ULONG_PTR v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  _QWORD *v12; // rdi
  _QWORD *i; // rax
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rax
  _QWORD *v21; // rcx
  char *v22; // r10
  char **v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx

  v2 = Csq - 800;
  if ( *((_DWORD *)Csq - 200) != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)(Csq - 800), 0x4F444648uLL, 0LL);
  v4 = *((_QWORD *)v2 + 2);
  v5 = *(_QWORD *)(v4 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v17 = *(_QWORD *)(v5 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v17 = 810702932;
    *(_QWORD *)(v17 + 8) = Irp;
    *(_QWORD *)(v17 + 16) = Irp->Cancel;
    *(_QWORD *)(v17 + 24) = 0LL;
  }
  v6 = *((_QWORD *)v2 + 2);
  v7 = 0LL;
  v8 = *(_QWORD *)(v6 + 64);
  if ( *(_DWORD *)v8 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v8, 0x4F444648uLL, 0LL);
  v9 = *(_QWORD *)(*(_QWORD *)(v8 + 16) + 64LL);
  if ( *(_QWORD *)(v9 + 40) )
  {
    v10 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32);
    v11 = *(_QWORD *)(v9 + 40);
    v10 *= 32LL;
    *(_DWORD *)(v10 + v11) = 809924692;
    *(_QWORD *)(v10 + v11 + 8) = Irp;
    *(_QWORD *)(v10 + v11 + 16) = 0LL;
    *(_QWORD *)(v10 + v11 + 24) = 0LL;
  }
  v12 = (_QWORD *)(v8 + 864);
  for ( i = (_QWORD *)*v12; i != v12; v7 = 0LL )
  {
    v14 = *(_QWORD *)(v6 + 64);
    v7 = i;
    if ( *(_QWORD *)(v14 + 40) )
    {
      v15 = *(_QWORD *)(v14 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
      *(_DWORD *)v15 = 826701908;
      *(_QWORD *)(v15 + 8) = Irp;
      *(_QWORD *)(v15 + 16) = i;
      *(_QWORD *)(v15 + 24) = i[26];
    }
    if ( (PIRP)i[26] == Irp )
      break;
    i = (_QWORD *)*i;
  }
  v16 = *(_QWORD *)(v4 + 64);
  if ( v7 )
  {
    v18 = *((_DWORD *)v7 + 54);
    if ( v18 == 3 )
    {
      if ( *(_QWORD *)(v16 + 40) )
      {
        v19 = *(_QWORD *)(v16 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
        *(_DWORD *)v19 = 827480148;
        *(_QWORD *)(v19 + 8) = Irp;
        *(_QWORD *)(v19 + 16) = v7[29];
        *(_QWORD *)(v19 + 24) = v7;
      }
      *((_DWORD *)v7 + 54) = 10;
    }
    else
    {
      v24 = *(_QWORD *)(v16 + 40);
      if ( v18 == 5 )
      {
        if ( v24 )
        {
          v25 = *(_QWORD *)(v16 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
          *(_DWORD *)v25 = 844257364;
          *(_QWORD *)(v25 + 8) = Irp;
          *(_QWORD *)(v25 + 16) = v7[29];
          *(_QWORD *)(v25 + 24) = v7;
        }
        *((_DWORD *)v7 + 54) = 12;
      }
      else if ( v18 == 1 )
      {
        if ( v24 )
        {
          v26 = *(_QWORD *)(v16 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
          *(_DWORD *)v26 = 861034580;
          *(_QWORD *)(v26 + 8) = Irp;
          *(_QWORD *)(v26 + 16) = v7[29];
          *(_QWORD *)(v26 + 24) = v7;
        }
        *((_DWORD *)v7 + 54) = 8;
      }
      else if ( v24 )
      {
        v27 = *(_QWORD *)(v16 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
        *(_DWORD *)v27 = 877811796;
        *(_QWORD *)(v27 + 8) = Irp;
        *(_QWORD *)(v27 + 16) = *((int *)v7 + 54);
        *(_QWORD *)(v27 + 24) = v7;
      }
    }
    v20 = *v7;
    if ( *(_QWORD **)(*v7 + 8LL) != v7
      || (v21 = (_QWORD *)v7[1], (_QWORD *)*v21 != v7)
      || (*v21 = v20,
          *(_QWORD *)(v20 + 8) = v21,
          *v7 = 0LL,
          v7[1] = 0LL,
          v22 = (char *)(v7 + 4),
          v23 = (char **)*((_QWORD *)v2 + 561),
          *v23 != v2 + 4480) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v22 = v2 + 4480;
    *((_QWORD *)v22 + 1) = v23;
    *v23 = v22;
    *((_QWORD *)v2 + 561) = v22;
  }
  else if ( *(_QWORD *)(v16 + 40) )
  {
    v28 = *(_QWORD *)(v16 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
    *(_DWORD *)v28 = 894589012;
    *(_QWORD *)(v28 + 8) = Irp;
    *(_QWORD *)(v28 + 16) = Irp->Cancel;
    *(_QWORD *)(v28 + 24) = 0LL;
  }
}
