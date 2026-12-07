/*
 * XREFs of MmWriteUnloadedDriverInformation
 * Callers:
 *     IoFillTriageDumpBuffer
 * Callees:
 *     memmove
 */

void __fastcall MmWriteUnloadedDriverInformation(unsigned int *a1)
{
  _DWORD *v2; // rbx
  unsigned int v3; // ebp
  __int64 v4; // rdi
  unsigned int v5; // edx
  _QWORD *v6; // r10
  unsigned __int16 v7; // ax

  if ( MmUnloadedDrivers )
  {
    v2 = a1 + 2;
    v3 = 0;
    v4 = (unsigned int)(MmLastUnloadedDriver - 1);
    v5 = 0;
    do
    {
      v6 = MmUnloadedDrivers;
      if ( (unsigned int)v4 >= 0x32 )
      {
        v4 = 49LL;
      }
      *(_OWORD *)v2 = *(_OWORD *)((char *)MmUnloadedDrivers + 40 * v4);
      if ( !v6[5 * v4 + 1] )
      {
        break;
      }
      *((_QWORD *)v2 + 5) = v6[5 * v4 + 2];
      *((_QWORD *)v2 + 6) = v6[5 * v4 + 3];
      if ( *(_WORD *)v2 > 0x18u )
      {
        *(_WORD *)v2 = 24;
      }
      v7 = *((_WORD *)v2 + 1);
      if ( v7 > 0x18u )
      {
        *((_WORD *)v2 + 1) = 24;
        v7 = 24;
      }
      *((_QWORD *)v2 + 1) = v2 + 4;
      memmove(v2 + 4, (const void *)v6[5 * v4 + 1], v7);
      ++v3;
      v2 += 14;
      v4 = (unsigned int)(v4 - 1);
      v5 = v3;
    }
    while ( v3 < 0x32 );
  }
  else
  {
    v5 = 0;
  }
  *a1 = v5;
}
