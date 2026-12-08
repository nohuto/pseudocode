/*
 * XREFs of ?GrepGetUFI@@YAHAEAVDCOBJ@@PEAU_UNIVERSAL_FONT_ID@@PEAUtagDESIGNVECTOR@@PEAK33PEAPEAX@Z
 * Callers:
 *     NtGdiGetEmbUFI
 *     NtGdiGetUFI
 * Callees:
 *     ??$GreAcquireSemaphore@$04PEAVRFONT@@@@YAXPEAVRFONT@@@Z
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HK@Z
 *     ComputeFileviewCheckSum
 *     memmove
 */

__int64 __fastcall GrepGetUFI(
        struct DCOBJ *a1,
        struct _UNIVERSAL_FONT_ID *a2,
        struct tagDESIGNVECTOR *a3,
        unsigned int *a4,
        unsigned int *a5,
        unsigned int *a6,
        void **a7)
{
  unsigned int *v7; // r14
  unsigned int v8; // ebx
  void **v9; // rbp
  unsigned int *v13; // rax
  __int64 v14; // rcx
  __int64 *v15; // r12
  __int64 v16; // rdi
  __int64 v17; // rax

  v7 = a6;
  v8 = 0;
  v9 = a7;
  *a6 = 0;
  if ( v9 )
  {
    *v9 = 0LL;
  }
  a6 = 0LL;
  if ( (unsigned int)RFONTOBJ::bInit((RFONTOBJ *)&a6, a1, 0, 2u) )
  {
    GreAcquireSemaphore<5,RFONT *>((__int64)a6);
  }
  v13 = a6;
  if ( a6 )
  {
    v14 = *((_QWORD *)a6 + 15);
    *(_QWORD *)a2 = *(_QWORD *)(v14 + 84);
    v15 = (__int64 *)*((_QWORD *)v13 + 15);
    if ( v15 )
    {
      v16 = *v15;
      if ( *v15 )
      {
        if ( *(_QWORD *)(v16 + 136) == *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v14) + 96) + 20384LL) )
        {
          *v7 |= 1u;
          if ( v9 )
          {
            *v9 = (void *)*(unsigned int *)(*v15 + 148);
          }
        }
        if ( (*(_DWORD *)(v16 + 52) & 0x10) != 0 )
        {
          *v7 |= 4u;
        }
        if ( *(_QWORD *)(v16 + 40) )
        {
          *v7 |= 2u;
          if ( a3 )
          {
            memmove(a3, *(const void **)(v16 + 40), *(unsigned int *)(v16 + 48));
          }
          if ( a4 )
          {
            *a4 = *(_DWORD *)(v16 + 48);
          }
          if ( a5 )
          {
            *a5 = *(_DWORD *)(v16 + 144);
            *a5 -= ComputeFileviewCheckSum(*(_DWORD **)(v16 + 40), *(unsigned int *)(v16 + 48));
          }
        }
        else
        {
          if ( a3 )
          {
            v17 = 72LL;
            do
            {
              LOBYTE(a3->dvReserved) = 0;
              a3 = (struct tagDESIGNVECTOR *)((char *)a3 + 1);
              --v17;
            }
            while ( v17 );
          }
          if ( a4 )
          {
            *a4 = 0;
          }
          if ( a5 )
          {
            *a5 = 0;
          }
        }
        v8 = 1;
      }
    }
  }
  RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&a6);
  return v8;
}
