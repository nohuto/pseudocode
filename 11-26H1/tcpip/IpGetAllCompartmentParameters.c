/*
 * XREFs of IpGetAllCompartmentParameters @ 0x140146B00
 * Callers:
 *     <none>
 * Callees:
 *     IppGetNextCompartment @ 0x140089E20 (IppGetNextCompartment.c)
 *     IppGetThreadCompartmentInfo @ 0x14008A1E0 (IppGetThreadCompartmentInfo.c)
 *     IppFindCompartmentById @ 0x14008DA00 (IppFindCompartmentById.c)
 *     RtlAcquireScalableReadLock @ 0x1400993E0 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x140099490 (RtlReleaseScalableReadLock.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1400B74B0 (IppIsCompartmentAccessibleByThread.c)
 *     IppDereferenceCompartment @ 0x1400B7710 (IppDereferenceCompartment.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall IpGetAllCompartmentParameters(__int64 *a1)
{
  unsigned int *v1; // rbx
  __int64 v3; // rax
  __int64 v4; // rdi
  int v5; // ecx
  int v6; // ecx
  unsigned int *NextCompartment; // rax
  unsigned int *v9; // r14
  unsigned int *CompartmentById; // rax
  unsigned int v11; // ebx
  _OWORD *v12; // rdx
  char v13; // cl
  unsigned int v14; // eax
  unsigned int v15; // esi
  unsigned int NumNodes; // ebx
  unsigned int v17; // edx
  unsigned int v18; // r8d
  unsigned int *v19; // rcx
  KIRQL v20[4]; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v21; // [rsp+24h] [rbp-44h] BYREF
  __int128 v22; // [rsp+28h] [rbp-40h]
  __int128 v23; // [rsp+38h] [rbp-30h] BYREF
  __int64 v24; // [rsp+48h] [rbp-20h]

  v1 = (unsigned int *)a1[2];
  v24 = 0LL;
  v3 = *a1;
  v23 = 0LL;
  v4 = *(_QWORD *)(v3 + 32);
  IppGetThreadCompartmentInfo(v4, (__int64)&v23);
  v5 = *((_DWORD *)a1 + 8);
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      if ( v6 == 1 )
        goto LABEL_8;
      return 3221225485LL;
    }
    else
    {
      memset(v1, 0, *((unsigned int *)a1 + 6));
LABEL_8:
      while ( 1 )
      {
        NextCompartment = (unsigned int *)IppGetNextCompartment(v4, *v1, &v23);
        v9 = NextCompartment;
        if ( !NextCompartment )
          return 2147483674LL;
        if ( (NextCompartment[16] & 0x40) != 0 )
          goto LABEL_14;
        *v1 = *NextCompartment;
        IppDereferenceCompartment(NextCompartment);
      }
    }
  }
  else
  {
    CompartmentById = (unsigned int *)IppFindCompartmentById(v4, *v1);
    v9 = CompartmentById;
    if ( CompartmentById )
    {
      if ( (unsigned __int8)IppIsCompartmentAccessibleByThread(CompartmentById, (__int64)&v23, 1u) )
      {
LABEL_14:
        if ( *((_DWORD *)a1 + 8) )
          *v1 = *v9;
        v12 = (_OWORD *)a1[5];
        if ( v12 )
        {
          v13 = *((_BYTE *)v9 + 64);
          v14 = v9[17];
          v22 = 0LL;
          LODWORD(v22) = v14;
          BYTE4(v22) = (v13 & 2) != 0;
          BYTE5(v22) = (v13 & 4) != 0;
          DWORD2(v22) = *((unsigned __int8 *)v9 + 65);
          BYTE12(v22) = (v13 & 8) != 0;
          BYTE13(v22) = (v13 & 0x10) != 0;
          BYTE14(v22) = (v13 & 0x20) != 0;
          *v12 = v22;
          *((_DWORD *)a1 + 12) = 16;
        }
        if ( a1[7] )
        {
          v15 = v9[46];
          v20[0] = 0;
          v21 = 0;
          RtlAcquireScalableReadLock((PKSPIN_LOCK)v9 + 32, &v21, v20);
          NumNodes = PtGetNumNodes(*((_QWORD *)v9 + 72));
          RtlReleaseScalableReadLock((__int64)(v9 + 64), v21, v20[0]);
          v17 = v9[299];
          v18 = v9[200];
          v19 = (unsigned int *)a1[7];
          *v19 = v15;
          v19[1] = NumNodes;
          v19[2] = v17;
          v19[3] = v18;
          *((_DWORD *)a1 + 16) = 16;
        }
        *((_DWORD *)a1 + 20) = 0;
        v11 = 0;
      }
      else
      {
        v11 = -1073741275;
      }
      IppDereferenceCompartment(v9);
      return v11;
    }
    else
    {
      return 3221226021LL;
    }
  }
}
