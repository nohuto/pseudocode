/*
 * XREFs of EtwpSetCoverageSamplerInformation
 * Callers:
 *     EtwSetPerformanceTraceInformation
 * Callees:
 *     __security_check_cookie
 *     EtwpCoverageSamplerSetBloomFilter
 *     EtwpCoverageSamplerStart
 *     EtwpCoverageSamplerStop
 *     EtwpCovSampApplyBounds
 *     EtwpCovSampSplitSegments
 *     ExCheckFullProcessInformationAccess
 *     memset_0
 *     NtClose
 *     ObCreateObjectEx
 *     ObfDereferenceObject
 *     ObInsertObjectEx
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 *     PsReferenceSiloContext
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall EtwpSetCoverageSamplerInformation(
        volatile void *Destination,
        SIZE_T Length,
        KPROCESSOR_MODE AccessMode)
{
  SIZE_T v4; // rsi
  __int64 v6; // rdx
  __int64 v7; // r8
  struct _KLOCK_ENTRIES *v8; // r9
  int inserted; // edi
  unsigned int v10; // r8d
  unsigned int v11; // r11d
  unsigned int v12; // r8d
  char v13; // cl
  unsigned int v14; // r8d
  unsigned int v15; // r9d
  unsigned int v16; // r8d
  unsigned int v17; // r9d
  unsigned int v18; // r8d
  unsigned int v19; // r9d
  unsigned int v20; // r9d
  unsigned int v21; // r8d
  unsigned int v22; // r9d
  unsigned int v23; // r8d
  unsigned int v24; // r9d
  unsigned int v25; // r8d
  unsigned int v26; // r9d
  __int64 v27; // r13
  unsigned int v28; // r8d
  unsigned int v29; // r9d
  unsigned int v30; // r9d
  unsigned int v31; // r8d
  unsigned int v32; // r9d
  char v33; // r11
  unsigned int v34; // r8d
  char i; // cl
  unsigned int v36; // edx
  char *v37; // rsi
  _OWORD *v38; // rcx
  char *v39; // rax
  struct _KLOCK_ENTRIES *v40; // r9
  _QWORD *v41; // rsi
  int Object; // [rsp+20h] [rbp-578h]
  char v44; // [rsp+50h] [rbp-548h]
  PVOID SiloContext; // [rsp+58h] [rbp-540h] BYREF
  HANDLE v46; // [rsp+60h] [rbp-538h] BYREF
  PVOID v47; // [rsp+68h] [rbp-530h] BYREF
  _BYTE v48[48]; // [rsp+70h] [rbp-528h] BYREF
  __int128 Destinationa; // [rsp+A0h] [rbp-4F8h] BYREF
  _BYTE Source[8]; // [rsp+B0h] [rbp-4E8h] BYREF
  HANDLE v51; // [rsp+B8h] [rbp-4E0h]
  char v52; // [rsp+C0h] [rbp-4D8h] BYREF
  unsigned int v53; // [rsp+C8h] [rbp-4D0h] BYREF
  unsigned int v54; // [rsp+CCh] [rbp-4CCh] BYREF
  unsigned int v55; // [rsp+D0h] [rbp-4C8h] BYREF
  unsigned int v56; // [rsp+D4h] [rbp-4C4h] BYREF
  unsigned int v57; // [rsp+D8h] [rbp-4C0h] BYREF
  unsigned int v58; // [rsp+DCh] [rbp-4BCh] BYREF
  unsigned int v59; // [rsp+E0h] [rbp-4B8h] BYREF
  unsigned int v60; // [rsp+E4h] [rbp-4B4h] BYREF
  unsigned int v61; // [rsp+E8h] [rbp-4B0h] BYREF
  unsigned int v62; // [rsp+ECh] [rbp-4ACh] BYREF
  unsigned int v63; // [rsp+F0h] [rbp-4A8h] BYREF
  unsigned int v64; // [rsp+F4h] [rbp-4A4h] BYREF
  unsigned int v65; // [rsp+F8h] [rbp-4A0h] BYREF
  unsigned int v66; // [rsp+FCh] [rbp-49Ch] BYREF
  unsigned int v67; // [rsp+100h] [rbp-498h] BYREF
  unsigned int v68; // [rsp+104h] [rbp-494h] BYREF
  unsigned int v69; // [rsp+108h] [rbp-490h] BYREF
  unsigned int v70[129]; // [rsp+10Ch] [rbp-48Ch] BYREF
  __int16 v71; // [rsp+312h] [rbp-286h]
  __int16 v72; // [rsp+512h] [rbp-86h]
  _QWORD v73[5]; // [rsp+518h] [rbp-80h] BYREF
  __int128 v74; // [rsp+540h] [rbp-58h] BYREF
  __int128 v75; // [rsp+550h] [rbp-48h] BYREF
  __int64 v76; // [rsp+560h] [rbp-38h]

  v4 = (unsigned int)Length;
  v74 = 0LL;
  v75 = 0LL;
  v76 = 0LL;
  SiloContext = 0LL;
  memset_0(Source, 0, 0x488uLL);
  Destinationa = 0LL;
  v46 = 0LL;
  memset(v48, 0, 44);
  v44 = 0;
  if ( (unsigned int)v4 < 0x10 )
  {
    goto LABEL_2;
  }
  if ( AccessMode )
  {
    RtlCopyFromUser(&Destinationa, Destination, 0x10uLL);
  }
  else
  {
    RtlCopyVolatileMemory(&Destinationa, Destination, 0x10uLL);
  }
  if ( BYTE5(Destinationa) != 0xCF )
  {
    goto LABEL_7;
  }
  if ( BYTE4(Destinationa) )
  {
    if ( BYTE4(Destinationa) != 2 )
    {
      if ( BYTE4(Destinationa) != 3 )
      {
        inserted = -1073741821;
        goto LABEL_53;
      }
LABEL_7:
      inserted = -1073741637;
      goto LABEL_53;
    }
    inserted = ExCheckFullProcessInformationAccess(AccessMode);
    if ( inserted < 0 )
    {
      goto LABEL_53;
    }
    v7 = 40LL;
    if ( (_DWORD)v4 == 40 )
    {
      if ( AccessMode )
      {
        RtlCopyFromUser(&v74, Destination, 0x28uLL);
      }
      else
      {
        RtlCopyVolatileMemory(&v74, Destination, 0x28uLL);
      }
      SiloContext = 0LL;
      inserted = ObReferenceObjectByHandle(
                   *((HANDLE *)&Destinationa + 1),
                   1u,
                   ObjectType,
                   AccessMode,
                   &SiloContext,
                   0LL);
      if ( inserted >= 0 )
      {
        inserted = EtwpCoverageSamplerSetBloomFilter((__int64)SiloContext, (__int64)&v75, AccessMode, v8);
        if ( inserted >= 0 )
        {
          goto LABEL_52;
        }
      }
      goto LABEL_53;
    }
LABEL_2:
    inserted = -1073741820;
    goto LABEL_53;
  }
  if ( !AccessMode )
  {
    goto LABEL_7;
  }
  inserted = ExCheckFullProcessInformationAccess(AccessMode);
  if ( inserted < 0 )
  {
    goto LABEL_53;
  }
  if ( (unsigned int)v4 < 0x488 )
  {
    goto LABEL_2;
  }
  ProbeForWrite(Destination, v4, 4u);
  RtlCopyFromUser(Source, Destination, 0x488uLL);
  EtwpCovSampApplyBounds(&v53, 0x400u, 0x10u, 0x4000u);
  EtwpCovSampApplyBounds(&v69, 0x100u, v10, v11);
  EtwpCovSampApplyBounds(v70, 0x800u, 0x100u, 0x10000u);
  v12 = v70[0];
  if ( ((v70[0] - 1) & v70[0]) != 0 )
  {
    v13 = -1;
    if ( v70[0] )
    {
      do
      {
        ++v13;
        v12 >>= 1;
      }
      while ( v12 );
    }
    v12 = 1 << v13;
  }
  v70[0] = v12;
  if ( (v52 & 0x40) != 0 )
  {
    v70[0] = 0;
  }
  EtwpCovSampApplyBounds(&v61, 0x3E8u, 1u, 0x6B49D200u);
  EtwpCovSampApplyBounds(&v63, 1u, v14, v15);
  EtwpCovSampApplyBounds(&v65, 1u, v16, v17);
  EtwpCovSampApplyBounds(&v67, 1u, v18, v19);
  EtwpCovSampApplyBounds(&v62, 0, 0, v20);
  EtwpCovSampApplyBounds(&v64, 0, v21, v22);
  EtwpCovSampApplyBounds(&v66, 0, v23, v24);
  EtwpCovSampApplyBounds(&v68, 0, v25, v26);
  v27 = 8LL;
  EtwpCovSampApplyBounds(&v56, 8u, 1u, 0x80u);
  EtwpCovSampApplyBounds(&v57, 0x20000u, 0x4000u, 0x100000u);
  EtwpCovSampApplyBounds(&v58, 4u, 2u, 0x100u);
  if ( v52 < 0 )
  {
    v58 = 0;
  }
  EtwpCovSampApplyBounds(&v59, 4u, v28, v29);
  EtwpCovSampApplyBounds(&v60, 0x10u, 4u, v30);
  EtwpCovSampApplyBounds(&v54, 0x400u, 0x10u, 0x8000000u);
  EtwpCovSampApplyBounds(&v55, 0x10000u, v31, v32);
  v34 = 4 * v69;
  if ( v54 >= 4 * v69 )
  {
    v34 = v54;
  }
  if ( ((v34 - 1) & v34) != 0 )
  {
    for ( i = v33; v34; v34 >>= 1 )
    {
      ++i;
    }
    v34 = 1 << i;
  }
  v54 = v34;
  v36 = v55;
  if ( ((v55 - 1) & v55) != 0 )
  {
    if ( v55 )
    {
      do
      {
        ++v33;
        v36 >>= 1;
      }
      while ( v36 );
    }
    v36 = 1 << v33;
  }
  v55 = v36;
  if ( v36 < v34 )
  {
    v55 = v34;
  }
  v72 = 0;
  v71 = 0;
  *(_DWORD *)v48 = 48;
  memset(&v48[8], 0, 20);
  *(_OWORD *)&v48[32] = 0LL;
  inserted = ObCreateObjectEx(0, ObjectType, v48, AccessMode, Object, 1736, 0, 0, &SiloContext, 0LL);
  if ( inserted >= 0 )
  {
    v37 = (char *)SiloContext;
    memset_0(SiloContext, 0, 0x6C8uLL);
    *((_DWORD *)v37 + 412) = 1;
    *((_QWORD *)v37 + 156) = v37 + 1240;
    *((_QWORD *)v37 + 155) = v37 + 1240;
    *((_OWORD *)v37 + 79) = 0LL;
    *((_OWORD *)v37 + 80) = 0LL;
    *((_OWORD *)v37 + 81) = 0LL;
    *((_QWORD *)v37 + 164) = 0LL;
    *((_QWORD *)v37 + 158) = v37 + 16;
    *((_QWORD *)v37 + 2) = v37;
    *((_DWORD *)v37 + 431) = 1;
    *((_QWORD *)v37 + 211) = v37 + 1680;
    *((_QWORD *)v37 + 210) = v37 + 1680;
    v38 = v37 + 24;
    v39 = &v52;
    do
    {
      *v38 = *(_OWORD *)v39;
      v38[1] = *((_OWORD *)v39 + 1);
      v38[2] = *((_OWORD *)v39 + 2);
      v38[3] = *((_OWORD *)v39 + 3);
      v38[4] = *((_OWORD *)v39 + 4);
      v38[5] = *((_OWORD *)v39 + 5);
      v38[6] = *((_OWORD *)v39 + 6);
      v38[7] = *((_OWORD *)v39 + 7);
      v38 += 8;
      v39 += 128;
      --v27;
    }
    while ( v27 );
    *v38 = *(_OWORD *)v39;
    v38[1] = *((_OWORD *)v39 + 1);
    v38[2] = *((_OWORD *)v39 + 2);
    v38[3] = *((_OWORD *)v39 + 3);
    v38[4] = *((_OWORD *)v39 + 4);
    *((_DWORD *)v38 + 20) = *((_DWORD *)v39 + 20);
    *((_DWORD *)v37 + 411) = EtwpCovSampSplitSegments((wchar_t *)v37 + 310, (__int64)(v37 + 1480));
    *((_DWORD *)v37 + 410) = EtwpCovSampSplitSegments((wchar_t *)v37 + 54, (__int64)(v37 + 1320));
    if ( !v73[0]
      || (inserted = EtwpCoverageSamplerSetBloomFilter((__int64)SiloContext, (__int64)v73, AccessMode, v40),
          inserted >= 0) )
    {
      v47 = 0LL;
      inserted = ObReferenceObjectByHandle(
                   (HANDLE)v73[3],
                   0x1F0003u,
                   (POBJECT_TYPE)ExEventObjectType,
                   AccessMode,
                   &v47,
                   0LL);
      *((_QWORD *)v37 + 209) = v47;
      if ( inserted >= 0 )
      {
        v44 = 1;
        v41 = SiloContext;
        inserted = EtwpCoverageSamplerStart(SiloContext);
        if ( inserted >= 0 )
        {
          PsReferenceSiloContext(v41);
          inserted = ObInsertObjectEx(v41, 0LL, 1, 0, 0, 0LL, (__int64 *)&v46);
          if ( inserted >= 0 )
          {
            v51 = v46;
            Source[6] = 0;
            RtlCopyToUser(Destination, Source, 0x488uLL);
            v46 = 0LL;
LABEL_52:
            inserted = 0;
          }
        }
      }
    }
  }
LABEL_53:
  if ( v46 )
  {
    NtClose(v46);
  }
  if ( SiloContext )
  {
    if ( inserted < 0 && v44 )
    {
      EtwpCoverageSamplerStop((__int64)SiloContext, v6, v7, v8);
    }
    ObfDereferenceObject(SiloContext);
  }
  return (unsigned int)inserted;
}
