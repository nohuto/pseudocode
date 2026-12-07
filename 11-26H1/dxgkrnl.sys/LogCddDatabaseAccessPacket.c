/*
 * XREFs of ?LogCddDatabaseAccessPacket@@YAXHJPEAUD3DKMT_GETPATHSMODALITY@@PEAU_STRING@@I@Z
 * Callers:
 *     ?Persist@CCD_TOPOLOGY@@QEAAJI@Z
 *     ?RetrievePersisted@CCD_TOPOLOGY@@QEAAJIPEAG@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     DxgkWriteDiagEntry
 *     memmove
 */

void __fastcall LogCddDatabaseAccessPacket(
        int a1,
        int a2,
        struct D3DKMT_GETPATHSMODALITY *a3,
        struct _STRING *a4,
        unsigned int a5)
{
  unsigned int v9; // ebp
  struct _DXGK_DIAG_HEADER *v10; // rax
  struct _DXGK_DIAG_HEADER *v11; // rdi
  __int64 v12; // r8
  unsigned int v13; // ecx
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // ebx

  v9 = 160 * *((unsigned __int16 *)a3 + 10) + a4->Length + 73;
  v10 = (struct _DXGK_DIAG_HEADER *)operator new[](v9, 0x63644356u, POOL_FLAG_PAGED);
  v11 = v10;
  if ( v10 )
  {
    *(_DWORD *)v10 = 49;
    *((_DWORD *)v10 + 1) = v9;
    v12 = 0LL;
    *((_DWORD *)v10 + 10) = 0;
    *((_QWORD *)v10 + 4) = 0LL;
    *((_QWORD *)v10 + 1) = 0LL;
    *((_OWORD *)v10 + 1) = 0LL;
    *((_DWORD *)v10 + 13) = a5;
    *((_DWORD *)v10 + 12) = a2;
    *((_DWORD *)v10 + 14) = a1;
    *((_DWORD *)v10 + 15) = *((unsigned __int16 *)a3 + 10);
    LOWORD(v13) = *((_WORD *)a3 + 10);
    if ( (_WORD)v13 )
    {
      do
      {
        v14 = 296LL * (unsigned int)v12;
        v15 = 160 * v12;
        v12 = (unsigned int)(v12 + 1);
        *(_QWORD *)((char *)v10 + v15 + 72) = *(_QWORD *)((char *)a3 + v14 + 56);
        *(_QWORD *)((char *)v10 + v15 + 80) = *(_QWORD *)((char *)a3 + v14 + 64);
        *(_QWORD *)((char *)v10 + v15 + 88) = *(_QWORD *)((char *)a3 + v14 + 72);
        *(_DWORD *)((char *)v10 + v15 + 96) = *(_DWORD *)((char *)a3 + v14 + 80);
        *(_DWORD *)((char *)v10 + v15 + 100) = *(_DWORD *)((char *)a3 + v14 + 84);
        *(_QWORD *)((char *)v10 + v15 + 104) = *(_QWORD *)((char *)a3 + v14 + 128);
        *(_QWORD *)((char *)v10 + v15 + 112) = *(_QWORD *)((char *)a3 + v14 + 92);
        *(_QWORD *)((char *)v10 + v15 + 120) = *(_QWORD *)((char *)a3 + v14 + 100);
        *(_QWORD *)((char *)v10 + v15 + 128) = *(_QWORD *)((char *)a3 + v14 + 108);
        *(_QWORD *)((char *)v10 + v15 + 136) = *(_QWORD *)((char *)a3 + v14 + 116);
        *(_DWORD *)((char *)v10 + v15 + 144) = *(_DWORD *)((char *)a3 + v14 + 88);
        *(_DWORD *)((char *)v10 + v15 + 148) = (int)(*(_DWORD *)((char *)a3 + v14 + 136) << 29) >> 29;
        *(_DWORD *)((char *)v10 + v15 + 152) = *(_DWORD *)((char *)a3 + v14 + 144);
        *(_DWORD *)((char *)v10 + v15 + 156) = *(_DWORD *)((char *)a3 + v14 + 148);
        *(_OWORD *)((char *)v10 + v15 + 160) = *(_OWORD *)((char *)a3 + v14 + 152);
        *(_OWORD *)((char *)v10 + v15 + 176) = *(_OWORD *)((char *)a3 + v14 + 168);
        *(_DWORD *)((char *)v10 + v15 + 192) = *(_DWORD *)((char *)a3 + v14 + 188);
        *(_DWORD *)((char *)v10 + v15 + 196) = *(_DWORD *)((char *)a3 + v14 + 192);
        *(_DWORD *)((char *)v10 + v15 + 200) = *(_DWORD *)((char *)a3 + v14 + 196);
        *(_QWORD *)((char *)v10 + v15 + 204) = *(_QWORD *)((char *)a3 + v14 + 200);
        *(_QWORD *)((char *)v10 + v15 + 212) = *(_QWORD *)((char *)a3 + v14 + 280);
        *(_DWORD *)((char *)v10 + v15 + 228) = *(_DWORD *)((char *)a3 + v14 + 296);
        v13 = *((unsigned __int16 *)a3 + 10);
      }
      while ( (unsigned int)v12 < v13 );
    }
    v16 = (_DWORD)v10 + 160 * (unsigned __int16)v13 + 72;
    memmove((char *)v10 + 160 * (unsigned __int16)v13 + 72, a4->Buffer, a4->Length);
    *((_DWORD *)v11 + 16) = v16 - (_DWORD)v11;
    DxgkWriteDiagEntry(v11);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v11);
  }
}
