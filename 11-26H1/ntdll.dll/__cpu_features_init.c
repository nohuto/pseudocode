/*
 * XREFs of __cpu_features_init
 * Callers:
 *     LdrpInitialize
 * Callees:
 *     RtlIsProcessorFeaturePresent
 */

__int64 _cpu_features_init()
{
  BOOLEAN IsProcessorFeaturePresent; // di
  char v1; // bl
  BOOLEAN v2; // al
  char v3; // dl
  char v4; // bl
  BOOLEAN v5; // al
  char v6; // dl

  IsProcessorFeaturePresent = RtlIsProcessorFeaturePresent(0x26u);
  v1 = IsProcessorFeaturePresent != 0 ? 8 : 0;
  if ( RtlIsProcessorFeaturePresent(0x2Au) )
  {
    v1 = IsProcessorFeaturePresent != 0 ? 10 : 2;
  }
  v2 = RtlIsProcessorFeaturePresent(0x27u);
  v3 = v1 | 4;
  if ( !v2 )
  {
    v3 = v1;
  }
  v4 = v3;
  v5 = RtlIsProcessorFeaturePresent(0x28u);
  v6 = v4 | 0x10;
  if ( !v5 )
  {
    v6 = v4;
  }
  _isa_info = v6 | 1;
  return 0LL;
}
