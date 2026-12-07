/*
 * XREFs of VmRegisterFeatureBitmap
 * Callers:
 *     <none>
 * Callees:
 *     RtlClearAllBits
 *     RtlCopyBitMap
 */

__int64 __fastcall VmRegisterFeatureBitmap(PRTL_BITMAP Source)
{
  unsigned int v2; // edx
  const signed __int64 *Buffer; // r9
  RTL_BITMAP *v4; // rbx

  if ( VmpFeaturesBitmap != VmpFeaturesBitmapEmpty )
  {
    NT_ASSERT("ReadPointerNoFence (&VmpFeaturesBitmap) == VmpFeaturesBitmapEmpty");
  }
  if ( !Source->SizeOfBitMap )
  {
    NT_ASSERT("DriverFeaturesBitmap->SizeOfBitMap != 0");
  }
  v2 = 0;
  do
  {
    Buffer = (const signed __int64 *)Source->Buffer;
    if ( _bittest64(Buffer, v2) )
    {
      if ( v2 < 4 )
      {
        if ( !v2 )
        {
          *(_BYTE *)Buffer &= ~1u;
        }
      }
      else
      {
        *((_BYTE *)Buffer + ((unsigned __int64)v2 >> 3)) &= ~(1 << (v2 & 7));
      }
    }
    ++v2;
  }
  while ( v2 < Source->SizeOfBitMap );
  v4 = VmpFeaturesBitmapRegistered;
  RtlClearAllBits(VmpFeaturesBitmapRegistered);
  RtlCopyBitMap(Source, v4, 0);
  VmpFeaturesBitmap = (__int64)VmpFeaturesBitmapRegistered;
  return 0LL;
}
