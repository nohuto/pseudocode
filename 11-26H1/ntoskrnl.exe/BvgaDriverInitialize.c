/*
 * XREFs of BvgaDriverInitialize
 * Callers:
 *     InbvDriverInitialize
 * Callees:
 *     _strupr
 *     BvgaSaveResources
 *     FindBitmapResource
 *     strstr
 */

char __fastcall BvgaDriverInitialize(unsigned int a1, __int64 a2, unsigned int a3)
{
  char result; // al
  char *v6; // rcx
  char *v7; // rax
  unsigned int v8; // edi
  __int64 v9; // rbx
  PVOID BitmapResource; // rax

  if ( BvgaBootDriverFullyInitialized == 1 )
  {
    return 1;
  }
  BootDriverLock = 0LL;
  if ( a1 == 1 && !BvgaDisplayState )
  {
    v6 = *(char **)(a2 + 216);
    if ( v6 )
    {
      v7 = strupr(v6);
      if ( v7 )
      {
        strstr(v7, "BOOTLOGO");
      }
    }
  }
  result = VidInitialize(a1);
  BvgaBootDriverInstalled = result;
  if ( result )
  {
    if ( a1 != 1 )
    {
      return BvgaBootDriverInstalled;
    }
    BvgaBootDriverFullyInitialized = 1;
    ResourceCount = a3;
    if ( a3 <= 7 )
    {
      if ( !a3 )
      {
LABEL_15:
        BvgaSaveResources();
        BvgaProgressState = 0;
        dword_140F87C14 = 10000;
        LODWORD(qword_140F87C18[0]) = 100;
        return BvgaBootDriverInstalled;
      }
    }
    else
    {
      ResourceCount = 7;
    }
    v8 = 1;
    do
    {
      v9 = v8 - 1;
      BitmapResource = FindBitmapResource(v8++, &ResourceSize[v9]);
      ResourceList[v9] = (__int64)BitmapResource;
    }
    while ( v8 <= ResourceCount );
    goto LABEL_15;
  }
  return result;
}
